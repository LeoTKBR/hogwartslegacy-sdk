#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIOColorConversionSettings.hpp>

namespace WSDK
{
    class UObject;
    class UTexture;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UOpenColorIOBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool ApplyColorSpaceTransform(UObject* WorldContextObject, FOpenColorIOColorConversionSettings& ConversionSettings, UTexture* InputTexture, UTextureRenderTarget2D* OutputRenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIOBlueprintLibrary:ApplyColorSpaceTransform", 113)
            UE_SET_STATIC_SELF("/Script/OpenColorIO.Default__OpenColorIOBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputTexture, UTexture*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(OutputRenderTarget, UTextureRenderTarget2D*, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConversionSettings, FOpenColorIOColorConversionSettings, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
    };


}
