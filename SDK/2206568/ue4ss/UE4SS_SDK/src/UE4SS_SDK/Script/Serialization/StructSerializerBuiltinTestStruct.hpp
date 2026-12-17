#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FStructSerializerBuiltinTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FStructSerializerBuiltinTestStruct& operator=(const FStructSerializerBuiltinTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid Guid{}; // 0x0
        FName Name{}; // 0x10
        FString String{}; // 0x18
        FText Text{}; // 0x28
        FVector Vector{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x4C
        FVector4 Vector4{}; // 0x50
        FRotator Rotator{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x6C
        FQuat Quat{}; // 0x70
        FColor Color{}; // 0x80
        uint8 padding_3[0xC]{}; // 0x84

        // Functions.
    };


}
