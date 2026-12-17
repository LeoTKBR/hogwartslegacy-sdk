#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMaterialType.hpp>
#include <UE4SS_SDK/Script/Engine/TextureGroup.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URuntimeVirtualTextureStreamingProxy;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) URuntimeVirtualTexture : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 TileCount{}; // 0x28
        int32 TileSize{}; // 0x2C
        int32 TileBorderSize{}; // 0x30
        ERuntimeVirtualTextureMaterialType MaterialType{}; // 0x34
        bool bCompressTextures{}; // 0x35
        bool bClearTextures{}; // 0x36
        bool bSinglePhysicalSpace{}; // 0x37
        bool bPrivateSpace{}; // 0x38
        bool bAdaptive{}; // 0x39
        bool bContinuousUpdate{}; // 0x3A
        uint8 padding_1[0x1]{}; // 0x3B
        int32 RemoveLowMips{}; // 0x3C
        TEnumAsByte<TextureGroup> LODGroup{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        int32 size{}; // 0x44
        URuntimeVirtualTextureStreamingProxy* StreamingTexture{}; // 0x48
        uint8 padding_3[0x50]{}; // 0x50

        // Functions.
        int32 GetTileSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTexture:GetTileSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTileCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTexture:GetTileCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTileBorderSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTexture:GetTileBorderSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTexture:GetSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPageTableSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTexture:GetPageTableSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
