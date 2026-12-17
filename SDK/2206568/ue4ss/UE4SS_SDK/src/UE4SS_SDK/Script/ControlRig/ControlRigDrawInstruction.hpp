#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigDrawSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlRigDrawInstruction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FControlRigDrawInstruction& operator=(const FControlRigDrawInstruction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TEnumAsByte<EControlRigDrawSettings::Type> PrimitiveType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TArray<FVector> Positions{}; // 0x10
        FLinearColor Color{}; // 0x20
        float Thickness{}; // 0x30
        uint8 padding_2[0xC]{}; // 0x34
        FTransform Transform{}; // 0x40
        uint8 padding_3[0x30]{}; // 0x70

        // Functions.
    };


}
