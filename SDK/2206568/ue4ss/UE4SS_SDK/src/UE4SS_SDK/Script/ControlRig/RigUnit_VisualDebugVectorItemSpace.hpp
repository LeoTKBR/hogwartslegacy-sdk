#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigUnitVisualDebugPointMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_VisualDebugVectorItemSpace : public WSDK::FRigUnit_DebugBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_VisualDebugVectorItemSpace& operator=(const FRigUnit_VisualDebugVectorItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        bool bEnabled{}; // 0x14
        ERigUnitVisualDebugPointMode Mode{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FLinearColor Color{}; // 0x18
        float Thickness{}; // 0x28
        float Scale{}; // 0x2C
        FRigElementKey Space{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
