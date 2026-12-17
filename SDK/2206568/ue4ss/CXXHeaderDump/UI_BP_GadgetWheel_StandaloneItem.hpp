#ifndef UE4SS_SDK_UI_BP_GadgetWheel_StandaloneItem_HPP
#define UE4SS_SDK_UI_BP_GadgetWheel_StandaloneItem_HPP

class UUI_BP_GadgetWheel_StandaloneItem_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x0330 (size: 0x8)
    class UButton* BoundingBox;                                                       // 0x0338 (size: 0x8)
    class UCanvasPanel* buttonPanel;                                                  // 0x0340 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonPrompt;                                        // 0x0348 (size: 0x8)
    class UImage* DeathTimerFill;                                                     // 0x0350 (size: 0x8)
    class UCanvasPanel* imagePanel;                                                   // 0x0358 (size: 0x8)
    class UImage* ItemImage;                                                          // 0x0360 (size: 0x8)
    class UImage* NoMountIcon;                                                        // 0x0368 (size: 0x8)
    FName ItemName;                                                                   // 0x0370 (size: 0x8)
    FString LegendString;                                                             // 0x0378 (size: 0x10)
    bool IsLocked;                                                                    // 0x0388 (size: 0x1)
    FName HolderID;                                                                   // 0x038C (size: 0x8)
    FUI_BP_GadgetWheel_StandaloneItem_COnClickEvent OnClickEvent;                     // 0x0398 (size: 0x10)
    void OnClickEvent();
    bool BroomMountIsUsable;                                                          // 0x03A8 (size: 0x1)

    void CheckItemID(FString NewID, FString& NewItemID);
    void GetTimeoutPct(float& pct);
    void OnLoadItemIcon(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Toggle Highlight(bool Is Highlighted);
    void SetUsability(bool IsUsable);
    void SetItemName(FName ItemName);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_GadgetWheel_StandaloneItem(int32 EntryPoint);
    void OnClickEvent__DelegateSignature();
}; // Size: 0x3A9

#endif
