// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "GameplayTagContainer.h"
#include "FlagManager.generated.h"

UCLASS()
class CPP_UNREAL_04_API UFlagManager : public UGameInstance
{
	GENERATED_BODY()

public:
	// Conteneur de flags (Gameplay Tags)
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Flags")
	FGameplayTagContainer Flags;

	// Récupérer la valeur d'un flag (nombre de fois qu'il est présent)
	UFUNCTION(BlueprintCallable, Category = "Flags")
	int32 GetFlagCount(FGameplayTag Tag) const;

	// Incrémenter un flag
	UFUNCTION(BlueprintCallable, Category = "Flags")
	void IncrementFlag(FGameplayTag Tag);

protected:
	// Map pour stocker les compteurs associés aux tags
	UPROPERTY(BlueprintReadOnly, Category = "Flags")
	TMap<FGameplayTag, int32> FlagCounters;
};
