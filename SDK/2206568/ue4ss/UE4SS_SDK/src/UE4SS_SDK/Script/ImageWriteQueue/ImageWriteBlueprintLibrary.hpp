#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/ImageWriteQueue/ImageWriteOptions.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UImageWriteBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ExportToDisk(UTexture* Texture, FString& Filename, FImageWriteOptions& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImageWriteQueue.ImageWriteBlueprintLibrary:ExportToDisk", 128)
            UE_SET_STATIC_SELF("/Script/ImageWriteQueue.Default__ImageWriteBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OPTIONS, FImageWriteOptions, 0x20)
        }
    };


}
