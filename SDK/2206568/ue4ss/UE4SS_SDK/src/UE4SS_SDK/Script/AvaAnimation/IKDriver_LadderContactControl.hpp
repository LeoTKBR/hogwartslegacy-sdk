#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKTaskReferenceProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_LadderContactControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FIKDriver_LadderContactControl& operator=(const FIKDriver_LadderContactControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FIKTaskReferenceProperty Task{}; // 0x0
        bool Enable{}; // 0x4
        bool DebugDraw{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        float OffsetZ{}; // 0x8
        float HandOffset{}; // 0xC
        float LadderUpPlaneOffset{}; // 0x10
        float LadderDownPlaneOffset{}; // 0x14
        float LockVelocityThreshold{}; // 0x18
        float UnlockVelocityThreshold{}; // 0x1C
        float UnlockMoveThreshold{}; // 0x20
        float JumpToNextRungThreshold{}; // 0x24
        float UnlockPastTopExtentThreshold{}; // 0x28
        float LockBlendTime{}; // 0x2C
        float UnlockBlendTime{}; // 0x30
        float InitDelay{}; // 0x34
        uint8 padding_2[0x28]{}; // 0x38

        // Functions.
    };


}
