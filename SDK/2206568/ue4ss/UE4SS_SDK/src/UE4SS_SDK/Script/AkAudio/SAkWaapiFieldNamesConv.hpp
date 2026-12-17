#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWaapiFieldNames.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USAkWaapiFieldNamesConv : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FText Conv_FAkWaapiFieldNamesToText(FAkWaapiFieldNames& INAkWaapiFieldNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.SAkWaapiFieldNamesConv:Conv_FAkWaapiFieldNamesToText", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__SAkWaapiFieldNamesConv")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkWaapiFieldNames, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FString Conv_FAkWaapiFieldNamesToString(FAkWaapiFieldNames& INAkWaapiFieldNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.SAkWaapiFieldNamesConv:Conv_FAkWaapiFieldNamesToString", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__SAkWaapiFieldNamesConv")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkWaapiFieldNames, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
