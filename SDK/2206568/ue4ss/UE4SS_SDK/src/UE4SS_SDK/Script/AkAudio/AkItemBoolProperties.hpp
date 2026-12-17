#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkItemBoolProperties : public WSDK::UWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSelectionChanged{}; // 0x108
        FMulticastScriptDelegate OnPropertyDragged{}; // 0x118
        uint8 padding_1[0x20]{}; // 0x128

        // Functions.
        void SetSearchText(FString& newText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkItemBoolProperties:SetSearchText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetSelectedProperty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkItemBoolProperties:GetSelectedProperty", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetSearchText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkItemBoolProperties:GetSearchText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
