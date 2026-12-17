#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/RichTextBlockImageDecorator.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCFCoreRichText;
    class UTexture2DDynamic;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreRichTextBlockImageDecorator : public WSDK::URichTextBlockImageDecorator
    {
    public:
        // Properties.
        UCFCoreRichText* CoreRichText{}; // 0x30
        FMulticastScriptDelegate OnSuccess{}; // 0x38
        FMulticastScriptDelegate OnFail{}; // 0x48

        // Functions.
        void SetImageToMap(UTexture2DDynamic* Image, FString& ImageURL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreRichTextBlockImageDecorator:SetImageToMap", 24)
            UE_COPY_PROPERTY_CUSTOM(Image, UTexture2DDynamic*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ImageURL, FString, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
