#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGConsolidatedAxisInputData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_GadgetWheelItem_C;
    class UUI_BP_GadgetWheel_StandaloneItem_C;
    class UUI_BP_IngredientRequirement_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x588 (unaligned: 0x581, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GadgetWheel_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowRecipe{}; // 0x330
        UWidgetAnimation* showDetails{}; // 0x338
        UWidgetAnimation* OutroAnimation{}; // 0x340
        UWidgetAnimation* IntroAnimation{}; // 0x348
        UHorizontalBox* brewDetails{}; // 0x350
        UPhoenixTextBlock* brewLabel{}; // 0x358
        UUI_BP_GadgetWheel_StandaloneItem_C* BroomButton{}; // 0x360
        UPhoenixRichTextBlock* ButtonPrompt{}; // 0x368
        UBorder* detailsBorder{}; // 0x370
        UVerticalBox* DurationDetailBox_1{}; // 0x378
        UPhoenixTextBlock* durationLabel{}; // 0x380
        UUI_BP_GadgetWheelItem_C* FelixFelicisButton{}; // 0x388
        UCanvasPanel* FelixFelicisPanel{}; // 0x390
        UUI_BP_GadgetWheel_StandaloneItem_C* FlyingMountButton{}; // 0x398
        UUI_BP_GadgetWheel_StandaloneItem_C* GroundMountButton{}; // 0x3A0
        UUI_BP_IngredientRequirement_C* ingredient1{}; // 0x3A8
        UUI_BP_IngredientRequirement_C* ingredient2{}; // 0x3B0
        UUI_BP_IngredientRequirement_C* ingredient3{}; // 0x3B8
        UVerticalBox* ingredientsList{}; // 0x3C0
        UUI_BP_GadgetWheelItem_C* ItemBL{}; // 0x3C8
        UUI_BP_GadgetWheelItem_C* ItemBottom{}; // 0x3D0
        UUI_BP_GadgetWheelItem_C* ItemBR{}; // 0x3D8
        UUI_BP_GadgetWheelItem_C* ItemLeft{}; // 0x3E0
        UPhoenixTextBlock* ItemNameText{}; // 0x3E8
        UUI_BP_GadgetWheelItem_C* ItemRight{}; // 0x3F0
        UUI_BP_GadgetWheelItem_C* ItemTL{}; // 0x3F8
        UUI_BP_GadgetWheelItem_C* ItemTop{}; // 0x400
        UUI_BP_GadgetWheelItem_C* ItemTR{}; // 0x408
        UPhoenixTextBlock* potionDuration{}; // 0x410
        UVerticalBox* potionsInfo{}; // 0x418
        UBorder* potionsRecipe{}; // 0x420
        UPhoenixTextBlock* recipeTitle{}; // 0x428
        UPhoenixRichTextBlock* ReleaseText{}; // 0x430
        UPhoenixRichTextBlock* StickImage{}; // 0x438
        UPhoenixTextBlock* Time{}; // 0x440
        UPhoenixTextBlock* UnlockHintText{}; // 0x448
        UBorder* WheelBorder{}; // 0x450
        UCanvasPanel* WheelCanvasPanel{}; // 0x458
        UPhoenixTextBlock* Yield{}; // 0x460
        UPhoenixTextBlock* yieldLabel{}; // 0x468
        float StickDeadZone{}; // 0x470
        uint8 padding_1[0x4]{}; // 0x474
        UUI_BP_GadgetWheelItem_C* SelectedWheelItem{}; // 0x478
        UUI_BP_GadgetWheelItem_C* LastSelectedWheelItem{}; // 0x480
        TArray<FName> GadgetItems{}; // 0x488
        TArray<FName> ItemRecipeLocks{}; // 0x498
        FMulticastScriptDelegate ForceCloseUI{}; // 0x4A8
        TArray<FName> ItemPickupLocks{}; // 0x4B8
        TArray<UUI_BP_GadgetWheelItem_C*> WheelItemArray{}; // 0x4C8
        TArray<UUI_BP_GadgetWheel_StandaloneItem_C*> MountItemArray{}; // 0x4D8
        UUI_BP_GadgetWheel_StandaloneItem_C* SelectedMountItem{}; // 0x4E8
        bool PlayerOnGround{}; // 0x4F0
        uint8 padding_2[0x7]{}; // 0x4F1
        TMap<UUI_BP_GadgetWheelItem_C*, bool> UnlockMessageSideMap{}; // 0x4F8
        bool DetailsShowing{}; // 0x548
        uint8 padding_3[0x7]{}; // 0x549
        TArray<UUI_BP_IngredientRequirement_C*> PotionIngredientArray{}; // 0x550
        bool RecipeShowing{}; // 0x560
        uint8 padding_4[0x3]{}; // 0x561
        float UnselectedTime{}; // 0x564
        float FFButtonHoldTime{}; // 0x568
        uint8 padding_5[0x4]{}; // 0x56C
        FMulticastScriptDelegate ResetFFTimer{}; // 0x570
        bool FelixFelicisAvailable{}; // 0x580

        // Functions.
        void CanMountCreature(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:CanMountCreature", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void CheckForItemChangeForMenuReader()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:CheckForItemChangeForMenuReader", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void HandleButtonReleased(EUMGInputAction InputAction, bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:HandleButtonReleased", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x1)
        }
        void DelayedClearHighlight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:DelayedClearHighlight", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPotionRecipePanel(FName ItemId, bool& ShowRecipe)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:ShowPotionRecipePanel", 9)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShowRecipe, bool, 0x8)
        }
        void UpdateLockMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Update Lock Message", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemsHoverable(bool EnableHover)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:SetItemsHoverable", 1)
            UE_COPY_PROPERTY_CUSTOM(EnableHover, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnbindCursorEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Unbind Cursor Events", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmItemSelection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Confirm Item Selection", 0)
            UE_CALL_FUNCTION()
        }
        void BindCursorEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Bind Cursor Events", 0)
            UE_CALL_FUNCTION()
        }
        void HandleCursorMountSelection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Handle Cursor Mount Selection", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateItemArrays()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Populate Item Arrays", 0)
            UE_CALL_FUNCTION()
        }
        void SetActiveItemText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Set Active Item Text", 0)
            UE_CALL_FUNCTION()
        }
        void HandleCursorWheelSelection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Handle Cursor Wheel Selection", 0)
            UE_CALL_FUNCTION()
        }
        void HandleStickSelection(FVector2D StickVal, float InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Handle Stick Selection", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickVal.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickVal.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InputPin, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableCursorifRequired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Enable Cursor if Required", 0)
            UE_CALL_FUNCTION()
        }
        void ResolveSelectedMountBroom(UUI_BP_GadgetWheel_StandaloneItem_C* SelectedItem, FName HolderID, bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:ResolveSelectedMountBroom", 17)
            UE_COPY_PROPERTY_CUSTOM(SelectedItem, UUI_BP_GadgetWheel_StandaloneItem_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x10)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void FindSlottedBroomMountItem(FName HolderID, bool& FoundItem, FName& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:FindSlottedBroomMountItem", 20)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FoundItem, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0xC)
        }
        void SetStandaloneButtonData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:SetStandaloneButtonData", 0)
            UE_CALL_FUNCTION()
        }
        void MoveStickImage(FVector2D StickVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:MoveStickImage", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickVal.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickVal.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void ResolveSelectedWheelItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Resolve Selected Wheel Item", 0)
            UE_CALL_FUNCTION()
        }
        void SetWheelData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:SetWheelData", 0)
            UE_CALL_FUNCTION()
        }
        void GetItemForAngle(float StickAngle, UUI_BP_GadgetWheelItem_C*& Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:GetItemForAngle", 16)
            UE_COPY_PROPERTY_CUSTOM(StickAngle, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, UUI_BP_GadgetWheelItem_C*, 0x8)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintConsolidatedUMGInputAxis(FUMGConsolidatedAxisInputData& AxisInputData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:BlueprintConsolidatedUMGInputAxis", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisInputData, FUMGConsolidatedAxisInputData, 0x0)
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void HideDetailsComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:HideDetailsComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnResetFFButtonHold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:OnResetFFButtonHold", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GadgetWheel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:ExecuteUbergraph_UI_BP_GadgetWheel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetFFTimer__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:ResetFFTimer__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ForceCloseUI__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel.UI_BP_GadgetWheel_C:ForceCloseUI__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
