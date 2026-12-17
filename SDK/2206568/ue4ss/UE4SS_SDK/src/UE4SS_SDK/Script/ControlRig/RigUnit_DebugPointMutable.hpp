#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigUnitDebugPointMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugPointMutable : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_DebugPointMutable& operator=(const FRigUnit_DebugPointMutable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Vector{}; // 0x68
        ERigUnitDebugPointMode Mode{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FLinearColor Color{}; // 0x78
        float Scale{}; // 0x88
        float Thickness{}; // 0x8C
        FName Space{}; // 0x90
        uint8 padding_2[0x8]{}; // 0x98
        FTransform WorldOffset{}; // 0xA0
        bool bEnabled{}; // 0xD0
        uint8 padding_3[0xF]{}; // 0xD1

        // Functions.
    };


}
