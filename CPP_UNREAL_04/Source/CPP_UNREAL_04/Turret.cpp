// Fill out your copyright notice in the Description page of Project Settings.


#include "Turret.h"
#include "FlagManager.h"

// Sets default values
ATurret::ATurret()
{

	PrimaryActorTick.bCanEverTick = true;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	RootComponent = MeshComponent;


	CannonMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CannonMesh"));
	CannonMesh->SetupAttachment(MeshComponent);
}

void ATurret::BeginPlay()
{
	Super::BeginPlay();

	GetWorldTimerManager().SetTimer(FireTimerHandle, this, &ATurret::Fire, 1.0f, true);
}

// Called every frame
void ATurret::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ATurret::TakeDamage_Implementation(int Amount)
{
	if (Amount >= Health)
	{
		// Incrémenter le flag "Kills" via le FlagManager
		UFlagManager* FlagManager = Cast<UFlagManager>(GetGameInstance());
		if (FlagManager)
		{
			FGameplayTag KillsTag = FGameplayTag::RequestGameplayTag(FName("Kills"));
			FlagManager->IncrementFlag(KillsTag);
		}

		GetWorldTimerManager().ClearTimer(FireTimerHandle);
		Destroy();
	}
}

void ATurret::Fire()
{
	// Point de départ : position du canon
	FVector Start = CannonMesh->GetComponentLocation();
	// Direction : vers l'avant du canon
	FVector End = Start + CannonMesh->GetForwardVector() * TraceRange;

	FHitResult HitResult;
	FCollisionQueryParams Params;
	Params.AddIgnoredActor(this);

	// Line trace
	bool bHit = GetWorld()->LineTraceSingleByChannel(HitResult, Start, End, ECC_Visibility, Params);

	if (bHit)
	{
		AActor* HitActor = HitResult.GetActor();

		// Vérifier si l'actor implémente IHealth
		if (HitActor && HitActor->GetClass()->ImplementsInterface(UHealth::StaticClass()))
		{
			IHealth::Execute_TakeDamage(HitActor, DamageAmount);
		}
	}

	// Debug : visualiser le line trace dans l'éditeur
	DrawDebugLine(GetWorld(), Start, End, bHit ? FColor::Red : FColor::Green, false, 1.0f);
}

