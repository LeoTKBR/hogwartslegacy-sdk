#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/TextureFilterRow.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextureFilterDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<TSoftObjectPtr<UTexture>, FTextureFilterRow> filters{}; // 0x30

        // Functions.
    };


}
