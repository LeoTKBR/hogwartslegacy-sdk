#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigUnitDebugPointMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugPoint : public WSDK::FRigUnit_DebugBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRigUnit_DebugPoint& operator=(const FRigUnit_DebugPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Vector{}; // 0x8
        ERigUnitDebugPointMode Mode{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FLinearColor Color{}; // 0x18
        float Scale{}; // 0x28
        float Thickness{}; // 0x2C
        FName Space{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x38
        FTransform WorldOffset{}; // 0x40
        bool bEnabled{}; // 0x70
        uint8 padding_3[0xF]{}; // 0x71

        // Functions.
    };


}
