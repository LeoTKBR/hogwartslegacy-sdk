#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULegendItem;
    class UPhoenixUserWidget;

    // Super Size: 0x328
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTabPageWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FString Source{}; // 0x328
        FString Destination{}; // 0x338
        float ParallaxRate{}; // 0x348
        uint8 padding_1[0x4]{}; // 0x34C
        TArray<FLegendItemData> MenuLegend{}; // 0x350
        UPhoenixUserWidget* TabParentWidget{}; // 0x360
        FMulticastScriptDelegate OnAutosaveRequested{}; // 0x368
        FMulticastScriptDelegate OnMenuReadLegendRequested{}; // 0x378
        FMulticastScriptDelegate OnNewLegendRequested{}; // 0x388
        FMulticastScriptDelegate OnNewTabRequested{}; // 0x398
        FMulticastScriptDelegate OnLegendInputHeldChanged{}; // 0x3A8
        FMulticastScriptDelegate OnExitMenuRequested{}; // 0x3B8

        // Functions.
        void SetTabParentWidget(UPhoenixUserWidget* InTabParentWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TabPageWidget:SetTabParentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(InTabParentWidget, UPhoenixUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TabPageWidget:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void LeaveFromPage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TabPageWidget:LeaveFromPage", 0)
            UE_CALL_FUNCTION()
        }
        bool HandleInput(FKey Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TabPageWidget:HandleInput", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Input.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void GoToPage(TArray<FString>& DestinationStack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TabPageWidget:GoToPage", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationStack, TArray<FString>, 0x0)
        }
    };


}
