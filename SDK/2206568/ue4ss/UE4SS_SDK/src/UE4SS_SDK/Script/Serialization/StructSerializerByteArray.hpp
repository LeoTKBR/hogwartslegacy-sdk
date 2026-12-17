#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerByteArray
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FStructSerializerByteArray& operator=(const FStructSerializerByteArray& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Dummy1{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<uint8> ByteArray{}; // 0x8
        int32 Dummy2{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        TArray<int8> Int8Array{}; // 0x20
        int32 Dummy3{}; // 0x30
        uint8 padding_3[0x4]{}; // 0x34

        // Functions.
    };


}
