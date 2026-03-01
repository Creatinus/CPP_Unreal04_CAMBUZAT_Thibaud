// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GameplayTagContainer.h"
#include "Health.h"
#include "Turret.generated.h"

UCLASS()
class CPP_UNREAL_04_API ATurret : public AActor, public IHealth
{
	GENERATED_BODY()
	
public:	
	ATurret();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

	virtual void TakeDamage_Implementation(int Amount) override;

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* MeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* CannonMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Health")
	int Health = 100;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Combat")
	int DamageAmount = 10;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Combat")
	float TraceRange = 1000.0f;

	FTimerHandle FireTimerHandle;

	void Fire();
};
