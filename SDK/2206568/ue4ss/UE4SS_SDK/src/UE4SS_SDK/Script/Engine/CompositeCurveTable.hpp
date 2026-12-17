#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveTable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveTable;

    // Super Size: 0xA0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositeCurveTable : public WSDK::UCurveTable
    {
    public:
        // Properties.
        TArray<UCurveTable*> ParentTables{}; // 0xA0
        TArray<UCurveTable*> OldParentTables{}; // 0xB0
        uint8 padding_1[0x8]{}; // 0xC0

        // Functions.
    };


}
