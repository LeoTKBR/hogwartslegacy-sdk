#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectTagProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimTag_NPC_Mobility : public WSDK::UAnimationArchitectTagProvider
    {
    public:
        // Properties.
        FGameplayTagContainer AnimTags{}; // 0x28
        TArray<ENPC_Mobility> MobilityStates{}; // 0x48
        bool bAdditionallyCheckAwareState{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        TArray<ENPC_TargetAwareState> AwareStates{}; // 0x60

        // Functions.
    };


}
