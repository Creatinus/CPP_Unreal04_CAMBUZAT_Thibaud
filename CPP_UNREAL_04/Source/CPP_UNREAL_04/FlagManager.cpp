#include "FlagManager.h"

int32 UFlagManager::GetFlagCount(FGameplayTag Tag) const
{
	const int32* Count = FlagCounters.Find(Tag);
	return Count ? *Count : 0;
}

void UFlagManager::IncrementFlag(FGameplayTag Tag)
{
	// Ajouter le tag aux flags s'il n'est pas déjà présent
	if (!Flags.HasTag(Tag))
	{
		Flags.AddTag(Tag);
	}

	// Incrémenter le compteur
	int32& Count = FlagCounters.FindOrAdd(Tag);
	Count++;
}

