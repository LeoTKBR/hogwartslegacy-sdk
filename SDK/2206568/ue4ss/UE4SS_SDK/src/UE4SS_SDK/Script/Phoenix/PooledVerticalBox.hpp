#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/VerticalBox.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWidget;

    // Super Size: 0x130
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UPooledVerticalBox : public WSDK::UVerticalBox
    {
    public:
        // Properties.
        ESlateVisibility DesiredChildVisibility{}; // 0x130
        uint8 padding_1[0x57]{}; // 0x131

        // Functions.
        void SetChildWidgetPool(TArray<UWidget*> ChildWidgets, FMargin Padding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PooledVerticalBox:SetChildWidgetPool", 32)
            UE_COPY_PROPERTY_CUSTOM(ChildWidgets, TArray<UWidget*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Padding.Left, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Padding.Top, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Padding.Right, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Padding.Bottom, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetChildActive(UWidget* ChildWidget, bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PooledVerticalBox:SetChildActive", 9)
            UE_COPY_PROPERTY_CUSTOM(ChildWidget, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsChildAvailable(UWidget* ChildWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PooledVerticalBox:IsChildAvailable", 9)
            UE_COPY_PROPERTY_CUSTOM(ChildWidget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsChildActive(UWidget* ChildWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PooledVerticalBox:IsChildActive", 9)
            UE_COPY_PROPERTY_CUSTOM(ChildWidget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UWidget* GetNextAvailableChild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PooledVerticalBox:GetNextAvailableChild", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
    };


}
