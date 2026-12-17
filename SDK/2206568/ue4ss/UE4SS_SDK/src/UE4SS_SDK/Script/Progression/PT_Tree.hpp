#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPT_Tree;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UPT_Tree : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName m_upgradeName{}; // 0x30
        TArray<UPT_Tree*> m_children{}; // 0x38

        // Functions.
    };


}
