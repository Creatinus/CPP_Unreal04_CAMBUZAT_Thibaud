// Fill out your copyright notice in the Description page of Project Settings.


#include "FightingWidget.h"
#include "Components/TextBlock.h"
#include "Components/ProgressBar.h"

void UFightingWidget::SetEndText(FString Text)
{
	if (EndText)
	{
		EndText->SetText(FText::FromString(Text));
	}
}

void UFightingWidget::SetHealth(float HealthRatio)
{
	if (HealthBar)
	{
		HealthBar->SetPercent(FMath::Clamp(HealthRatio, 0.0f, 1.0f));
	}
}

