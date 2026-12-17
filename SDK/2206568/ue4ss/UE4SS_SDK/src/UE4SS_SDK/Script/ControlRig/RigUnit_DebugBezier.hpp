#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRFourPointBezier.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugBezier : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FRigUnit_DebugBezier& operator=(const FRigUnit_DebugBezier& Other)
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
        FName Space{}; // 0xB8
        FTransform WorldOffset{}; // 0xC0
        bool bEnabled{}; // 0xF0
        uint8 padding_1[0xF]{}; // 0xF1

        // Functions.
    };


}
