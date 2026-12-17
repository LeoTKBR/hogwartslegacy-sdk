#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FStructSerializerBooleanTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FStructSerializerBooleanTestStruct& operator=(const FStructSerializerBooleanTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool BoolFalse{}; // 0x0
        bool BoolTrue{}; // 0x1
        uint8 Bitfield0 : 1{}; // 0x2 (0x1)
        uint8 Bitfield1 : 1{}; // 0x2 (0x2)
        uint8 Bitfield2Set : 1{}; // 0x2 (0x4)
        uint8 Bitfield3 : 1{}; // 0x2 (0x8)
        uint8 Bitfield4Set : 1{}; // 0x2 (0x10)
        uint8 Bitfield5Set : 1{}; // 0x2 (0x20)
        uint8 Bitfield6 : 1{}; // 0x2 (0x40)
        uint8 Bitfield7Set : 1{}; // 0x2 (0x80)

        // Functions.
    };


}
