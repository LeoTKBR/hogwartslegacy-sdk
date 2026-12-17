#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTransformIntoTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FString CreatureName{}; // 0x70
        TSubclassOf<UAblAbility> CreatureSpawnAbility{}; // 0x80
        bool bSetTransformedCreatureToWild{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
