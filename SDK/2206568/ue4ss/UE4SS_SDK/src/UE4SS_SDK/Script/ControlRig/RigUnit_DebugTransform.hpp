#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigUnitDebugTransformMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugTransform : public WSDK::FRigUnit_DebugBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_DebugTransform& operator=(const FRigUnit_DebugTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Transform{}; // 0x10
        ERigUnitDebugTransformMode Mode{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        FLinearColor Color{}; // 0x44
        float Thickness{}; // 0x54
        float Scale{}; // 0x58
        FName Space{}; // 0x5C
        uint8 padding_3[0xC]{}; // 0x64
        FTransform WorldOffset{}; // 0x70
        bool bEnabled{}; // 0xA0
        uint8 padding_4[0xF]{}; // 0xA1

        // Functions.
    };


}
