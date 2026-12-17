#ifndef UE4SS_SDK_UI_BP_HUD_CompanionSelection_HPP
#define UE4SS_SDK_UI_BP_HUD_CompanionSelection_HPP

class UUI_BP_HUD_CompanionSelection_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* HideCompanionSelection;                                   // 0x0378 (size: 0x8)
    class UWidgetAnimation* ShowCompanionSelection;                                   // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* CompanionDisabledText;                                   // 0x0388 (size: 0x8)
    class UUI_BP_LegendBar_C* Legend;                                                 // 0x0390 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend;                            // 0x0398 (size: 0x8)
    bool isCompanionLevelShown;                                                       // 0x03A0 (size: 0x1)
    TMap<FName, UUI_BP_CompanionSelectionButton_C*> CompanionsMap;                    // 0x03A8 (size: 0x50)
    FName InitialCompanion;                                                           // 0x03F8 (size: 0x8)
    FName CurrentCompanion;                                                           // 0x0400 (size: 0x8)
    TArray<FName> DisabledCompanions;                                                 // 0x0408 (size: 0x10)
    FName HoveredCompanion;                                                           // 0x0418 (size: 0x8)

    void UpdateLegend(bool CharacterHovered, bool HoveredCharacterSelected);
    void SetCompanionSelectionButton(FName CompanionName, class UUI_BP_CompanionSelectionButton_C* CompanionSelectionButton);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void CompanionSelected(class UUI_BP_CompanionSelectionButton_C* compButton);
    void companionUnhovered(class UUI_BP_CompanionSelectionButton_C* compButton);
    void CompanionHovered(class UUI_BP_CompanionSelectionButton_C* compButton);
    void Construct();
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void CompanionLevelShown(const class UObject* Caller);
    void Destruct();
    void ExecuteUbergraph_UI_BP_HUD_CompanionSelection(int32 EntryPoint);
}; // Size: 0x420

#endif
