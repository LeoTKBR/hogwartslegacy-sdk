#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/WidgetSwitcher.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAsyncLoadWrapper;
    class UUserWidget;

    // Super Size: 0x138
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncWidgetSwitcher : public WSDK::UWidgetSwitcher
    {
    public:
        // Properties.
        bool ShouldPreloadAll{}; // 0x138
        uint8 padding_1[0x7]{}; // 0x139
        FMulticastScriptDelegate OnActiveWidgetDisplayable{}; // 0x140
        uint8 padding_2[0x8]{}; // 0x150

        // Functions.
        void SetParent(UUserWidget* NewParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncWidgetSwitcher:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActiveItemLoaded(UAsyncLoadWrapper* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncWidgetSwitcher:OnActiveItemLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
