#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerBuiltinTestStruct.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerArrayTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FStructSerializerArrayTestStruct& operator=(const FStructSerializerArrayTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> Int32Array{}; // 0x0
        TArray<uint8> ByteArray{}; // 0x10
        int32 StaticSingleElement{}; // 0x20
        int32 StaticInt32Array[3]{}; // 0x24
        float StaticFloatArray[3]{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C
        TArray<FVector> VectorArray{}; // 0x40
        TArray<FStructSerializerBuiltinTestStruct> StructArray{}; // 0x50

        // Functions.
    };


}
