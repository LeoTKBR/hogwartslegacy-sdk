#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/CCDIKChainLink.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CCDIK_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRigUnit_CCDIK_WorkData& operator=(const FRigUnit_CCDIK_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCCDIKChainLink> Chain{}; // 0x0
        TArray<FCachedRigElement> CachedItems{}; // 0x10
        TArray<int32> RotationLimitIndex{}; // 0x20
        TArray<float> RotationLimitsPerItem{}; // 0x30
        FCachedRigElement CachedEffector{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
