#ifndef UE4SS_SDK_UI_BP_CreatureButton_HPP
#define UE4SS_SDK_UI_BP_CreatureButton_HPP

class UUI_BP_CreatureButton_C : public UIconButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x04B0 (size: 0x8)
    class UWidgetAnimation* OnSelectedAnimation;                                      // 0x04B8 (size: 0x8)
    class UImage* CreatureAlbinoIcon;                                                 // 0x04C0 (size: 0x8)
    class UImage* CreatureGenderIcon;                                                 // 0x04C8 (size: 0x8)
    class UImage* CreatureImage;                                                      // 0x04D0 (size: 0x8)
    class UPhoenixTextBlock* CreatureNameText;                                        // 0x04D8 (size: 0x8)
    class USizeBox* creatureSizeBox;                                                  // 0x04E0 (size: 0x8)
    class UImage* emptyImage;                                                         // 0x04E8 (size: 0x8)
    class UImage* newHighlight;                                                       // 0x04F0 (size: 0x8)
    class UPhoenixTextBlock* ReadyInLabel;                                            // 0x04F8 (size: 0x8)
    class USizeBox* StatusSizeBox;                                                    // 0x0500 (size: 0x8)
    class UPhoenixTextBlock* statusText;                                              // 0x0508 (size: 0x8)
    class UCanvasPanel* StatusTime;                                                   // 0x0510 (size: 0x8)
    class UWidgetSwitcher* StatusWidgetSwitcher;                                      // 0x0518 (size: 0x8)
    class UPhoenixTextBlock* timeText;                                                // 0x0520 (size: 0x8)
    class UUI_BP_CreatureStatusSummary_C* UI_BP_CreatureStatusSummary;                // 0x0528 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0530 (size: 0x8)
    FUI_BP_CreatureButton_COnHovered OnHovered;                                       // 0x0538 (size: 0x10)
    void OnHovered(class UUI_BP_CreatureButton_C* CreatureButton);
    FUI_BP_CreatureButton_COnUnhovered OnUnhovered;                                   // 0x0548 (size: 0x10)
    void OnUnhovered(class UUI_BP_CreatureButton_C* CreatureButton);
    FUI_BP_CreatureButton_COnClicked OnClicked;                                       // 0x0558 (size: 0x10)
    void OnClicked(class UUI_BP_CreatureButton_C* CreatureButton);
    TSoftObjectPtr<class UCreatureState> UnbornCreature_MotherState;                  // 0x0568 (size: 0x28)
    class UCreatureDefinition* CreatureDefinition;                                    // 0x0590 (size: 0x8)
    class UCreatureDefinition* AdultCreatureDefinition;                               // 0x0598 (size: 0x8)
    class UCreatureState* UnbornCreatureState;                                        // 0x05A0 (size: 0x8)
    bool isButtonHovered;                                                             // 0x05A8 (size: 0x1)
    bool AlwaysClickable;                                                             // 0x05A9 (size: 0x1)
    int32 CreatureIndex;                                                              // 0x05AC (size: 0x4)
    bool IsEmpty;                                                                     // 0x05B0 (size: 0x1)
    bool IsMale;                                                                      // 0x05B1 (size: 0x1)
    bool IsAlbino;                                                                    // 0x05B2 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateBeastState();
    void Set Is Empty(bool ShowEmptySlot);
    void ToggleBeastState(int32 BeastTypeIndex);
    void PlaySelectedAnimation();
    void InitPregnantCreature();
    void SetEnabled(bool Enabled);
    void UpdateReservedSlot();
    void UpdatePregnantCreature();
    void UpdateEgg();
    void UpdateHatchingProgress();
    void UpdateRegularCreatureStatusLabel();
    void UpdateRegularCreature();
    void UpdateUnbornCreature();
    void UpdateGestationProgress();
    void IsHoverable(bool& Result);
    void InitEgg();
    void InitRegularCreature();
    void InitUnbornCreature();
    void InitEmptySlot();
    void GetCreatureState(class UCreatureState*& CreatureState);
    void SetCreatureState(class UCreatureState* InCreatureState, TSoftObjectPtr<class UCreatureState> InIfUnbornCreatureStateMother);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();
    void ForceUnhover();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void Destruct();
    void OnNeedsChanged();
    void OnByproductCooldownEnded();
    void ExecuteUbergraph_UI_BP_CreatureButton(int32 EntryPoint);
    void OnClicked__DelegateSignature(class UUI_BP_CreatureButton_C* CreatureButton);
    void OnUnhovered__DelegateSignature(class UUI_BP_CreatureButton_C* CreatureButton);
    void OnHovered__DelegateSignature(class UUI_BP_CreatureButton_C* CreatureButton);
}; // Size: 0x5B3

#endif
