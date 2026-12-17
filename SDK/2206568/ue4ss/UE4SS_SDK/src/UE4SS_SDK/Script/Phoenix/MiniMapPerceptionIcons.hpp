#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMapSubSystem;
    class UMinimapBase;
    class UMinimapManager;
    class UPerceptionDrawQueueItem;
    class UPerceptionIconData;
    class UPerceptionTextureCacheItem;
    class UTexture2D;
    class UTextureUtil;

    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMiniMapPerceptionIcons : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UPerceptionIconData*> PerceptionIcons{}; // 0x28
        TArray<UPerceptionTextureCacheItem*> PerceptionTextureCache{}; // 0x38
        TArray<UPerceptionDrawQueueItem*> DrawQueue{}; // 0x48
        UTextureUtil* TextureBlitter{}; // 0x58
        UTexture2D* OverlayTexture{}; // 0x60
        UMapSubSystem* MapSubSystem{}; // 0x68
        UMinimapManager* MinimapManager{}; // 0x70
        UMinimapBase* Minimap{}; // 0x78
        uint8 padding_1[0x68]{}; // 0x80

        // Functions.
    };


}
