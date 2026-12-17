#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UScriptStruct;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDataTable : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UScriptStruct* RowStruct{}; // 0x28
        uint8 padding_1[0x50]{}; // 0x30
        uint8 bStripFromClientBuilds : 1{}; // 0x80 (0x1)
        uint8 bIgnoreExtraFields : 1{}; // 0x80 (0x2)
        uint8 bIgnoreMissingFields : 1{}; // 0x80 (0x4)
        uint8 padding_2 : 1{}; // 0x80 (0x8)
        uint8 padding_3 : 1{}; // 0x80 (0x10)
        uint8 padding_4 : 1{}; // 0x80 (0x20)
        uint8 padding_5 : 1{}; // 0x80 (0x40)
        uint8 padding_6 : 1{}; // 0x80 (0x80)
        uint8 padding_7[0x7]{}; // 0x81
        FString ImportKeyField{}; // 0x88
        uint8 padding_8[0x18]{}; // 0x98

        // Functions.
    };


}
