#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIHUDGroups.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x268
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHUDElementGroup : public WSDK::UUserWidget
    {
    public:
        // Properties.
        TEnumAsByte<UIHUDGroups> MyGroup{}; // 0x268
        ESlateVisibility DesiredHiddenState{}; // 0x269
        uint8 padding_1[0x7E]{}; // 0x26A

        // Functions.
        void ShowHUDElement(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDElementGroup:ShowHUDElement", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideHUDElement(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDElementGroup:HideHUDElement", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetShouldBeHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDElementGroup:GetShouldBeHidden", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
