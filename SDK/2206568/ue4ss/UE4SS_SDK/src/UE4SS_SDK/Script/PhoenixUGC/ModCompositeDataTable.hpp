#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CompositeDataTable.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0xD8
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UModCompositeDataTable : public WSDK::UCompositeDataTable
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xD8
        UDataTable* BaseParentTable{}; // 0xE8

        // Functions.
    };


}
