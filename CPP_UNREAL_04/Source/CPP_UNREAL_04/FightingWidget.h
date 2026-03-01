// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "FightingWidget.generated.h"

UCLASS()
class CPP_UNREAL_04_API UFightingWidget : public UUserWidget
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "UI", meta = (BindWidget))
	class UTextBlock* EndText;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "UI", meta = (BindWidget))
	class UProgressBar* HealthBar;

	UFUNCTION(BlueprintCallable, Category = "UI")
	void SetEndText(FString Text);

	UFUNCTION(BlueprintCallable, Category = "UI")
	void SetHealth(float HealthRatio);
};
