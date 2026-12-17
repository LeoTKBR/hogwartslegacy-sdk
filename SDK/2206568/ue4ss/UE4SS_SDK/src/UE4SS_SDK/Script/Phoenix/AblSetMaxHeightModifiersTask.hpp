#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetMaxHeightModifiersTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bEnableMaxHeightModifiers{}; // 0x70
        bool bOverrideMaxHeightValue{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float OverrideMaxHeightValue{}; // 0x74
        EStandardManagedPriority Priority{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79
        TArray<UAblTaskCondition*> Conditions{}; // 0x80
        bool bMustPassAllConditions{}; // 0x90
        uint8 padding_3[0x7]{}; // 0x91

        // Functions.
    };


}
