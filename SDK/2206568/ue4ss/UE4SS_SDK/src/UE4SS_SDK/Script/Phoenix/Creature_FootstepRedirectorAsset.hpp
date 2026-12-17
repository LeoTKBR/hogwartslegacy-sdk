#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCreature_FootstepDataAsset;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_FootstepRedirectorAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TSubclassOf<UCreature_FootstepDataAsset> AssetClass{}; // 0x30

        // Functions.
    };


}
