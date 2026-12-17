#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollSensoryRangeValueEnum.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRagdollSensoryRange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRagdollSensoryRange& operator=(const FRagdollSensoryRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERagdollSensoryRangeValueEnum SensoryValue{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Min{}; // 0x4
        float Max{}; // 0x8
        bool IfOutOfRange{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD

        // Functions.
    };


}
