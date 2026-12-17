#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UGridBackground;
    class UIconButtonWidget;
    class UObject;
    class UOverlay;
    class UUI_BP_SimpleScrollBox_C;
    class UUniformGridPanel;
    class UUserWidget;
    class UWidget;

    // Super Size: 0x268
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ItemScrollBox_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UGridBackground* GridBackground_0{}; // 0x270
        UOverlay* GridOverlayContainer{}; // 0x278
        UUniformGridPanel* IconGrid{}; // 0x280
        UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox{}; // 0x288
        int32 Stride{}; // 0x290
        int32 NumRowsDisplayed{}; // 0x294
        int32 IconCount{}; // 0x298
        uint8 padding_1[0x4]{}; // 0x29C
        TArray<UIconButtonWidget*> buttons{}; // 0x2A0
        TSubclassOf<UIconButtonWidget> IconClass{}; // 0x2B0
        UUserWidget* ParentWidget{}; // 0x2B8
        FVector2D IconSize{}; // 0x2C0
        bool IsInitialized{}; // 0x2C8
        uint8 padding_2[0x3]{}; // 0x2C9
        float ScrollbarThickness{}; // 0x2CC
        FVector2D size{}; // 0x2D0
        FMargin SlotPadding{}; // 0x2D8
        FMargin GridPadding{}; // 0x2E8
        bool ShowBackgroundGrid{}; // 0x2F8
        bool ContainerorInventory{}; // 0x2F9
        bool CanCache{}; // 0x2FA
        uint8 padding_3[0x5]{}; // 0x2FB
        FMulticastScriptDelegate ScrollBoxEntered{}; // 0x300
        FMulticastScriptDelegate ScrollBoxExited{}; // 0x310
        FMulticastScriptDelegate OnButtonClicked{}; // 0x320
        FMulticastScriptDelegate OnButtonHovered{}; // 0x330
        FMulticastScriptDelegate OnButtonUnhovered{}; // 0x340
        int32 LastHoveredIndex{}; // 0x350
        float IconGridPaddingTop{}; // 0x354
        TEnumAsByte<EOrientation> Orientation{}; // 0x358
        uint8 padding_4[0x3]{}; // 0x359
        float BottomScrollOverlap{}; // 0x35C

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void FakeButtonHoveredEvent(int32 HoveredButtonIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:FakeButtonHoveredEvent", 4)
            UE_COPY_PROPERTY_CUSTOM(HoveredButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonUnhovered(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonHovered(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonClicked(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCaching(bool ShouldCache)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ToggleCaching", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldCache, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorPos(bool Container-Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetCursorPos", 1)
            UE_COPY_PROPERTY_CUSTOM(Container-Inventory, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCursorPos(bool& ContainerorInventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:GetCursorPos", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContainerorInventory, bool, 0x0)
        }
        void FindHoveredSlot(int32& HoveredIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:FindHoveredSlot", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HoveredIndex, int32, 0x0)
        }
        void LockScrollBoxToVisibleIcons(int32 NumIcons, int32 ColumnCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:LockScrollBoxToVisibleIcons", 8)
            UE_COPY_PROPERTY_CUSTOM(NumIcons, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ColumnCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void InitValues(UUserWidget* Parent, int32 Rows, int32 Columns, TSubclassOf<UIconButtonWidget> IconClass, FVector2D IconSize, int32 IconCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:InitValues", 36)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rows, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Columns, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(IconClass, TSubclassOf<UIconButtonWidget>, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconSize.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconSize.Y, 0x18, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IconCount, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetIconClass(TSubclassOf<UIconButtonWidget> NewClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetIconClass", 8)
            UE_COPY_PROPERTY_CUSTOM(NewClass, TSubclassOf<UIconButtonWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ManageButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ManageButtons", 0)
            UE_CALL_FUNCTION()
        }
        void ComputeSize(FVector2D& size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ComputeSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(size, FVector2D, 0x0)
        }
        void SetIconPosition(UObject* GridSlot, int32 CurrentCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetIconPosition", 12)
            UE_COPY_PROPERTY_CUSTOM(GridSlot, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void RefreshGrid()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:RefreshGrid", 0)
            UE_CALL_FUNCTION()
        }
        void GetGrid(UObject*& UniformGrid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:GetGrid", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UniformGrid, UObject*, 0x0)
        }
        void SetStride(int32 NewStride)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetStride", 4)
            UE_COPY_PROPERTY_CUSTOM(NewStride, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void Repopulate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:Repopulate", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonClass(TSubclassOf<UIconButtonWidget> ButtonClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetButtonClass", 8)
            UE_COPY_PROPERTY_CUSTOM(ButtonClass, TSubclassOf<UIconButtonWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMouseEnter(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnMouseEnter", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
        }
        void SetUpScrollbox(UUserWidget* Parent, int32 Rows, int32 Columns, TSubclassOf<UIconButtonWidget> IconClass, FVector2D IconSize, int32 IconCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:SetUpScrollbox", 36)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rows, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Columns, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(IconClass, TSubclassOf<UIconButtonWidget>, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconSize.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconSize.Y, 0x18, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IconCount, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void OnMouseLeave(FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnMouseLeave", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x0)
        }
        void I_SetButtonClass(TSubclassOf<UWidget> WidgetClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:I_SetButtonClass", 8)
            UE_COPY_PROPERTY_CUSTOM(WidgetClass, TSubclassOf<UWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetCursorPos(bool Container-Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:I_SetCursorPos", 1)
            UE_COPY_PROPERTY_CUSTOM(Container-Inventory, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ItemScrollBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ExecuteUbergraph_UI_BP_ItemScrollBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonUnhovered__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHovered__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonClicked__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:OnButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollBoxExited__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ScrollBoxExited__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollBoxEntered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_ItemScrollBox.UI_BP_ItemScrollBox_C:ScrollBoxEntered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
