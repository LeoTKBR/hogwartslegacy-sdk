#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigClampSpatialMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformClampSpatially : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_MathTransformClampSpatially& operator=(const FRigUnit_MathTransformClampSpatially& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Value{}; // 0x10
        TEnumAsByte<EAxis::Type> Axis{}; // 0x40
        TEnumAsByte<EControlRigClampSpatialMode::Type> Type{}; // 0x41
        uint8 padding_2[0x2]{}; // 0x42
        float Minimum{}; // 0x44
        float Maximum{}; // 0x48
        uint8 padding_3[0x4]{}; // 0x4C
        FTransform Space{}; // 0x50
        bool bDrawDebug{}; // 0x80
        uint8 padding_4[0x3]{}; // 0x81
        FLinearColor DebugColor{}; // 0x84
        float DebugThickness{}; // 0x94
        uint8 padding_5[0x8]{}; // 0x98
        FTransform Result{}; // 0xA0

        // Functions.
    };


}
