#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRFourPointBezier.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugBezierItemSpace : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FRigUnit_DebugBezierItemSpace& operator=(const FRigUnit_DebugBezierItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCRFourPointBezier Bezier{}; // 0x68
        float MinimumU{}; // 0x98
        float MaximumU{}; // 0x9C
        FLinearColor Color{}; // 0xA0
        float Thickness{}; // 0xB0
        int32 Detail{}; // 0xB4
        FRigElementKey Space{}; // 0xB8
        uint8 padding_1[0xC]{}; // 0xC4
        FTransform WorldOffset{}; // 0xD0
        bool bEnabled{}; // 0x100
        uint8 padding_2[0xF]{}; // 0x101

        // Functions.
    };


}
