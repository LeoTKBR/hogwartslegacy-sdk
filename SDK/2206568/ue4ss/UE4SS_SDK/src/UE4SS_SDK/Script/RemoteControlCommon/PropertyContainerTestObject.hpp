#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPropertyContainerTestObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bSomeBool{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        uint32 SomeUInt32{}; // 0x2C
        float SomeFloat{}; // 0x30
        FVector SomeVector{}; // 0x34
        FRotator SomeRotator{}; // 0x40
        int32 SomeClampedInt{}; // 0x4C
        int32 SomeClampedInt2{}; // 0x50
        int32 SomeUIClampedInt{}; // 0x54
        float SomeClampedFloat{}; // 0x58
        float SomeUIClampedFloat{}; // 0x5C
        float SomeClampedFloat2{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64
        FString SomeString{}; // 0x68
        FText SomeText{}; // 0x78
        TArray<float> SomeFloatArray{}; // 0x90

        // Functions.
    };


}
