#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_GameEvent : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        FGameplayTagContainer TagContainer{}; // 0x68
        EGameEvent_Intensity Intensity{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        float Duration{}; // 0x8C
        float Range{}; // 0x90
        float Falloff{}; // 0x94

        // Functions.
    };


}
