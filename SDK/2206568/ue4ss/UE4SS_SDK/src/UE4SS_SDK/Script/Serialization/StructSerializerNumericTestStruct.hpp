#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerNumericTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FStructSerializerNumericTestStruct& operator=(const FStructSerializerNumericTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int8 Int8{}; // 0x0
        uint8 padding_1[0x1]{}; // 0x1
        int16 Int16{}; // 0x2
        int32 Int32{}; // 0x4
        int64 Int64{}; // 0x8
        uint8 UInt8{}; // 0x10
        uint8 padding_2[0x1]{}; // 0x11
        uint16 UInt16{}; // 0x12
        uint32 UInt32{}; // 0x14
        uint64 UInt64{}; // 0x18
        float Float{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x24
        double Double{}; // 0x28

        // Functions.
    };


}
