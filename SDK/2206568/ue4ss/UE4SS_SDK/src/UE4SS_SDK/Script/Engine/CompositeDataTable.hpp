#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0xB0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositeDataTable : public WSDK::UDataTable
    {
    public:
        // Properties.
        TArray<UDataTable*> ParentTables{}; // 0xB0
        TArray<UDataTable*> OldParentTables{}; // 0xC0
        uint8 padding_1[0x8]{}; // 0xD0

        // Functions.
    };


}
