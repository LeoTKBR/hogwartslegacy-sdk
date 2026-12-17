#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerArrayTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerBooleanTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerBuiltinTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerMapTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerNumericTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerObjectTestStruct.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerSetTestStruct.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x450 (unaligned: 0x450, alignment: 0x10)
    struct RC_UE4SS_SDK_API FStructSerializerTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x450;
        }

        FStructSerializerTestStruct& operator=(const FStructSerializerTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStructSerializerNumericTestStruct Numerics{}; // 0x0
        FStructSerializerBooleanTestStruct Booleans{}; // 0x30
        uint8 padding_1[0x5]{}; // 0x33
        FStructSerializerObjectTestStruct Objects{}; // 0x38
        uint8 padding_2[0x8]{}; // 0xD8
        FStructSerializerBuiltinTestStruct Builtins{}; // 0xE0
        FStructSerializerArrayTestStruct Arrays{}; // 0x170
        FStructSerializerMapTestStruct Maps{}; // 0x1D0
        FStructSerializerSetTestStruct Sets{}; // 0x310

        // Functions.
    };


}
