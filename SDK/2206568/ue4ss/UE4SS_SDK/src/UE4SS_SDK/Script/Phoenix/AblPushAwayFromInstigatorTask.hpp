#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPushAwayFromInstigatorTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float Distance{}; // 0x70
        float Speed{}; // 0x74
        bool bContinuousDistanceCheck{}; // 0x78
        bool bIncludeCapsuleSizeInDistanceCheck{}; // 0x79
        uint8 padding_1[0x6]{}; // 0x7A

        // Functions.
    };


}
