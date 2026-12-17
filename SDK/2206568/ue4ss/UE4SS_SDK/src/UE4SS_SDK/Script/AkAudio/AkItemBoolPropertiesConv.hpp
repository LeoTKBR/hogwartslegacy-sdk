#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkBoolPropertyToControl.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkItemBoolPropertiesConv : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FText Conv_FAkBoolPropertyToControlToText(FAkBoolPropertyToControl& INAkBoolPropertyToControl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkItemBoolPropertiesConv:Conv_FAkBoolPropertyToControlToText", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkItemBoolPropertiesConv")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkBoolPropertyToControl, FAkBoolPropertyToControl, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FString Conv_FAkBoolPropertyToControlToString(FAkBoolPropertyToControl& INAkBoolPropertyToControl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkItemBoolPropertiesConv:Conv_FAkBoolPropertyToControlToString", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkItemBoolPropertiesConv")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkBoolPropertyToControl, FAkBoolPropertyToControl, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
