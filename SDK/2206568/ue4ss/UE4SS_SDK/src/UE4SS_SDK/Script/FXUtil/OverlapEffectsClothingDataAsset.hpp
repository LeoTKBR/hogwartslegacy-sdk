#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsClothingDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FString> TightNames{}; // 0x30
        TArray<FString> LooseNames{}; // 0x40
        TArray<FString> CapeOrRobeNames{}; // 0x50

        // Functions.
    };


}
