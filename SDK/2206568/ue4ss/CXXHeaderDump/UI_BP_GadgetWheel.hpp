#ifndef UE4SS_SDK_UI_BP_GadgetWheel_HPP
#define UE4SS_SDK_UI_BP_GadgetWheel_HPP

class UUI_BP_GadgetWheel_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowRecipe;                                               // 0x0330 (size: 0x8)
    class UWidgetAnimation* showDetails;                                              // 0x0338 (size: 0x8)
    class UWidgetAnimation* OutroAnimation;                                           // 0x0340 (size: 0x8)
    class UWidgetAnimation* IntroAnimation;                                           // 0x0348 (size: 0x8)
    class UHorizontalBox* brewDetails;                                                // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* brewLabel;                                               // 0x0358 (size: 0x8)
    class UUI_BP_GadgetWheel_StandaloneItem_C* BroomButton;                           // 0x0360 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonPrompt;                                        // 0x0368 (size: 0x8)
    class UBorder* detailsBorder;                                                     // 0x0370 (size: 0x8)
    class UVerticalBox* DurationDetailBox_1;                                          // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* durationLabel;                                           // 0x0380 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* FelixFelicisButton;                               // 0x0388 (size: 0x8)
    class UCanvasPanel* FelixFelicisPanel;                                            // 0x0390 (size: 0x8)
    class UUI_BP_GadgetWheel_StandaloneItem_C* FlyingMountButton;                     // 0x0398 (size: 0x8)
    class UUI_BP_GadgetWheel_StandaloneItem_C* GroundMountButton;                     // 0x03A0 (size: 0x8)
    class UUI_BP_IngredientRequirement_C* ingredient1;                                // 0x03A8 (size: 0x8)
    class UUI_BP_IngredientRequirement_C* ingredient2;                                // 0x03B0 (size: 0x8)
    class UUI_BP_IngredientRequirement_C* ingredient3;                                // 0x03B8 (size: 0x8)
    class UVerticalBox* ingredientsList;                                              // 0x03C0 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemBL;                                           // 0x03C8 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemBottom;                                       // 0x03D0 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemBR;                                           // 0x03D8 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemLeft;                                         // 0x03E0 (size: 0x8)
    class UPhoenixTextBlock* ItemNameText;                                            // 0x03E8 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemRight;                                        // 0x03F0 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemTL;                                           // 0x03F8 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemTop;                                          // 0x0400 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* ItemTR;                                           // 0x0408 (size: 0x8)
    class UPhoenixTextBlock* potionDuration;                                          // 0x0410 (size: 0x8)
    class UVerticalBox* potionsInfo;                                                  // 0x0418 (size: 0x8)
    class UBorder* potionsRecipe;                                                     // 0x0420 (size: 0x8)
    class UPhoenixTextBlock* recipeTitle;                                             // 0x0428 (size: 0x8)
    class UPhoenixRichTextBlock* ReleaseText;                                         // 0x0430 (size: 0x8)
    class UPhoenixRichTextBlock* StickImage;                                          // 0x0438 (size: 0x8)
    class UPhoenixTextBlock* Time;                                                    // 0x0440 (size: 0x8)
    class UPhoenixTextBlock* UnlockHintText;                                          // 0x0448 (size: 0x8)
    class UBorder* WheelBorder;                                                       // 0x0450 (size: 0x8)
    class UCanvasPanel* WheelCanvasPanel;                                             // 0x0458 (size: 0x8)
    class UPhoenixTextBlock* Yield;                                                   // 0x0460 (size: 0x8)
    class UPhoenixTextBlock* yieldLabel;                                              // 0x0468 (size: 0x8)
    float StickDeadZone;                                                              // 0x0470 (size: 0x4)
    class UUI_BP_GadgetWheelItem_C* SelectedWheelItem;                                // 0x0478 (size: 0x8)
    class UUI_BP_GadgetWheelItem_C* LastSelectedWheelItem;                            // 0x0480 (size: 0x8)
    TArray<FName> GadgetItems;                                                        // 0x0488 (size: 0x10)
    TArray<FName> ItemRecipeLocks;                                                    // 0x0498 (size: 0x10)
    FUI_BP_GadgetWheel_CForceCloseUI ForceCloseUI;                                    // 0x04A8 (size: 0x10)
    void ForceCloseUI();
    TArray<FName> ItemPickupLocks;                                                    // 0x04B8 (size: 0x10)
    TArray<UUI_BP_GadgetWheelItem_C*> WheelItemArray;                                 // 0x04C8 (size: 0x10)
    TArray<UUI_BP_GadgetWheel_StandaloneItem_C*> MountItemArray;                      // 0x04D8 (size: 0x10)
    class UUI_BP_GadgetWheel_StandaloneItem_C* SelectedMountItem;                     // 0x04E8 (size: 0x8)
    bool PlayerOnGround;                                                              // 0x04F0 (size: 0x1)
    TMap<UUI_BP_GadgetWheelItem_C*, bool> UnlockMessageSideMap;                       // 0x04F8 (size: 0x50)
    bool DetailsShowing;                                                              // 0x0548 (size: 0x1)
    TArray<UUI_BP_IngredientRequirement_C*> PotionIngredientArray;                    // 0x0550 (size: 0x10)
    bool RecipeShowing;                                                               // 0x0560 (size: 0x1)
    float UnselectedTime;                                                             // 0x0564 (size: 0x4)
    float FFButtonHoldTime;                                                           // 0x0568 (size: 0x4)
    FUI_BP_GadgetWheel_CResetFFTimer ResetFFTimer;                                    // 0x0570 (size: 0x10)
    void ResetFFTimer();
    bool FelixFelicisAvailable;                                                       // 0x0580 (size: 0x1)

    void CanMountCreature(bool& Result);
    void CheckForItemChangeForMenuReader();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void HandleButtonReleased(EUMGInputAction InputAction, bool& Handled);
    void DelayedClearHighlight();
    void ShowPotionRecipePanel(FName ItemId, bool& ShowRecipe);
    void Update Lock Message();
    void SetItemsHoverable(bool EnableHover);
    void Unbind Cursor Events();
    void Confirm Item Selection();
    void Bind Cursor Events();
    void Handle Cursor Mount Selection();
    void Populate Item Arrays();
    void Set Active Item Text();
    void Handle Cursor Wheel Selection();
    void Handle Stick Selection(FVector2D StickVal, float InputPin);
    void Enable Cursor if Required();
    void ResolveSelectedMountBroom(class UUI_BP_GadgetWheel_StandaloneItem_C* SelectedItem, FName HolderID, bool& Success);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void FindSlottedBroomMountItem(FName HolderID, bool& FoundItem, FName& ItemName);
    void SetStandaloneButtonData();
    void MoveStickImage(FVector2D StickVal);
    void Resolve Selected Wheel Item();
    void SetWheelData();
    void GetItemForAngle(float StickAngle, class UUI_BP_GadgetWheelItem_C*& Item);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BlueprintConsolidatedUMGInputAxis(const FUMGConsolidatedAxisInputData& AxisInputData);
    void Destruct();
    void HideDetailsComplete();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnResetFFButtonHold();
    void ExecuteUbergraph_UI_BP_GadgetWheel(int32 EntryPoint);
    void ResetFFTimer__DelegateSignature();
    void ForceCloseUI__DelegateSignature();
}; // Size: 0x581

#endif
