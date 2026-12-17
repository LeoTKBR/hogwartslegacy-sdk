#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AssetImportData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UUsdAssetImportData : public WSDK::UAssetImportData
    {
    public:
        // Properties.
        FString PrimPath{}; // 0x28
        UObject* ImportOptions{}; // 0x38

        // Functions.
    };


}
