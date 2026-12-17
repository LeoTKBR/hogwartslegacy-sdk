#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAssetWidgetInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool OnIsAssetAcceptableForDrop(UObject* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidgetInterface:OnIsAssetAcceptableForDrop", 9)
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool OnAssetDropped(UObject* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidgetInterface:OnAssetDropped", 9)
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
