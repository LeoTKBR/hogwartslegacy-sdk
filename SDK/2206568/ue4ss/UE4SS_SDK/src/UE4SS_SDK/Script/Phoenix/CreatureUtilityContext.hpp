#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/UtilityContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionEnergyData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACreature_Character;
    class UCreatureDefinition;
    class UCreatureState;
    class UObjectStateInfo;

    // Super Size: 0x118
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureUtilityContext : public WSDK::UUtilityContext
    {
    public:
        // Properties.
        ACreature_Character* SelfCreatureCharacter{}; // 0x118
        UObjectStateInfo* SelfObjectStateInfo{}; // 0x120
        UCreatureDefinition* SelfCreatureDefinition{}; // 0x128
        UCreatureState* SelfCreatureState{}; // 0x130
        TArray<AActor*> TransfigurationActors{}; // 0x138
        TMap<FName, FActionEnergyData> ActionEnergyData{}; // 0x148

        // Functions.
    };


}
