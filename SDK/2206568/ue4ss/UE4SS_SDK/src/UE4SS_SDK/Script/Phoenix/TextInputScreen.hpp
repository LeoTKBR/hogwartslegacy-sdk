#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCreatureState;

    // Super Size: 0x370
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextInputScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnTextConfirmed{}; // 0x370
        FMulticastScriptDelegate OnDialogCancelled{}; // 0x380

        // Functions.
        void SetPopupTitle(FString& PopupTitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextInputScreen:SetPopupTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(PopupTitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCreatureState(UCreatureState* CreatureState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextInputScreen:SetCreatureState", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
