#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UIntSerialization : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint16 UnsignedInt16Variable{}; // 0x28
        uint8 padding_1[0x2]{}; // 0x2A
        uint32 UnsignedInt32Variable{}; // 0x2C
        uint64 UnsignedInt64Variable{}; // 0x30
        int8 SignedInt8Variable{}; // 0x38
        uint8 padding_2[0x1]{}; // 0x39
        int16 SignedInt16Variable{}; // 0x3A
        uint8 padding_3[0x4]{}; // 0x3C
        int64 SignedInt64Variable{}; // 0x40
        uint8 UnsignedInt8Variable{}; // 0x48
        uint8 padding_4[0x3]{}; // 0x49
        int32 SignedInt32Variable{}; // 0x4C

        // Functions.
    };


}
