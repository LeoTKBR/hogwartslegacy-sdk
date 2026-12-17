#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapBase.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x4A0
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapOverland : public WSDK::UMinimapBase
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x4A0

        // Functions.
        void TextureLoadedCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapOverland:TextureLoadedCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Init(bool LoadNavMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapOverland:Init", 1)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
