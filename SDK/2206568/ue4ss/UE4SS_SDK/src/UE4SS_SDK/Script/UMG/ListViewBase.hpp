#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidgetPool.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x108
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UListViewBase : public WSDK::UWidget
    {
    public:
        // Properties.
        TSubclassOf<UUserWidget> EntryWidgetClass{}; // 0x108
        float WheelScrollMultiplier{}; // 0x110
        bool bEnableScrollAnimation{}; // 0x114
        bool bEnableFixedLineOffset{}; // 0x115
        uint8 padding_1[0x2]{}; // 0x116
        float FixedLineScrollOffset{}; // 0x118
        uint8 padding_2[0x4]{}; // 0x11C
        FMulticastScriptDelegate BP_OnEntryGenerated{}; // 0x120
        FMulticastScriptDelegate BP_OnEntryReleased{}; // 0x130
        FUserWidgetPool EntryWidgetPool{}; // 0x140
        uint8 padding_3[0x58]{}; // 0x1C0

        // Functions.
        void SetWheelScrollMultiplier(float NewWheelScrollMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:SetWheelScrollMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewWheelScrollMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScrollOffset(float InScrollOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:SetScrollOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(InScrollOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScrollBarVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:SetScrollBarVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollToTop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:ScrollToTop", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollToBottom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:ScrollToBottom", 0)
            UE_CALL_FUNCTION()
        }
        void RequestRefresh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:RequestRefresh", 0)
            UE_CALL_FUNCTION()
        }
        void RegenerateAllEntries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:RegenerateAllEntries", 0)
            UE_CALL_FUNCTION()
        }
        TArray<UUserWidget*> GetDisplayedEntryWidgets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListViewBase:GetDisplayedEntryWidgets", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UUserWidget*>, 0x0)
        }
    };


}
