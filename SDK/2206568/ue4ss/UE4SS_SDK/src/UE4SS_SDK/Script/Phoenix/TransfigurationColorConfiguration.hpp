#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransfigurationColorConfiguration : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, UTexture*> ColorSwatchMap{}; // 0x30
        UMaterialInterface* TintMaster{}; // 0x80
        UMaterialInterface* TransitionMaster{}; // 0x88
        UMaterialInterface* TintMasterAlpha{}; // 0x90
        UMaterialInterface* TransitionMasterAlpha{}; // 0x98
        UMaterialInterface* TintMasterEmissive{}; // 0xA0
        UMaterialInterface* TransitionMasterEmissive{}; // 0xA8

        // Functions.
    };


}
