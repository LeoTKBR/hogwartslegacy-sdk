#ifndef UE4SS_SDK_UI_BP_CreatureStatusWidget_HPP
#define UE4SS_SDK_UI_BP_CreatureStatusWidget_HPP

class UUI_BP_CreatureStatusWidget_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* InfoPanel_OUT;                                            // 0x0330 (size: 0x8)
    class UWidgetAnimation* InfoContent_OUT;                                          // 0x0338 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonText_1;                                        // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* descriptionText;                                         // 0x0348 (size: 0x8)
    class UHorizontalBox* HarvestPrompt;                                              // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* Label_1;                                                 // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* NurtureDescription;                                      // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* NurtureText;                                             // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* OffspringText;                                           // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* PregnancyStatetext;                                      // 0x0378 (size: 0x8)
    class UUI_BP_NurtureProgressDiamond_C* PregnancyStatus;                           // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* PregnancyTimeText;                                       // 0x0388 (size: 0x8)
    class UUI_BP_CreatureStatusSummary_C* StatusSummary;                              // 0x0390 (size: 0x8)
    class UWidgetSwitcher* StatusWidgetSwitcher;                                      // 0x0398 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x03A0 (size: 0x8)
    FName CreatureTypeID;                                                             // 0x03A8 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Update Pregnancy Status();
    void Update Creature Status();
    void SetCreatureState(class UCreatureState* CreatureState);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnPregnancyStateChanged();
    void ExecuteUbergraph_UI_BP_CreatureStatusWidget(int32 EntryPoint);
}; // Size: 0x3B0

#endif
