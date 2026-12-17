#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogBoxScreen : public WSDK::UScreen
    {
    public:
        // Properties.

        // Functions.
        void SetDialogContent(FString& TitleText, FString& BodyText, FString& LegendText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DialogBoxScreen:SetDialogContent", 48)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BodyText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LegendText, FString, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
