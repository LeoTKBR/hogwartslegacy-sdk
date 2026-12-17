#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigClampSpatialMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathVectorClampSpatially : public WSDK::FRigUnit_MathVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRigUnit_MathVectorClampSpatially& operator=(const FRigUnit_MathVectorClampSpatially& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        TEnumAsByte<EAxis::Type> Axis{}; // 0x14
        TEnumAsByte<EControlRigClampSpatialMode::Type> Type{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        float Minimum{}; // 0x18
        float Maximum{}; // 0x1C
        FTransform Space{}; // 0x20
        bool bDrawDebug{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        FLinearColor DebugColor{}; // 0x54
        float DebugThickness{}; // 0x64
        FVector Result{}; // 0x68
        uint8 padding_3[0xC]{}; // 0x74

        // Functions.
    };


}
