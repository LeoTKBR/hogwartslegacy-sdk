#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UDataTable;
    class UPT_Tree;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UPT_Progression : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UPT_Tree* m_tree{}; // 0x30
        UDataTable* m_baseValues{}; // 0x38
        UDataTable* m_upgrades{}; // 0x40

        // Functions.
    };


}
