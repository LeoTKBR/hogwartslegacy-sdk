#ifndef UE4SS_SDK_UI_BP_QuestObjective_HPP
#define UE4SS_SDK_UI_BP_QuestObjective_HPP

class UUI_BP_QuestObjective_C : public UPhoenixUserWidget
{
    class UImage* iconImage;                                                          // 0x0328 (size: 0x8)
    class UPhoenixRichTextBlock* objectiveText;                                       // 0x0330 (size: 0x8)
    class UImage* TrackBorder;                                                        // 0x0338 (size: 0x8)
    class UOverlay* TrackedIconOverlay;                                               // 0x0340 (size: 0x8)
    class UImage* untrackedCarrot;                                                    // 0x0348 (size: 0x8)
    FSlateBrush StrikeThroughBrush;                                                   // 0x0350 (size: 0x88)
    bool TaskIsComplete;                                                              // 0x03D8 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GlintTextureLoaded(class UTexture2D* GlintTexture, class UObject* ObjectParam);
    void InitObjectiveData(FString objectiveText, int32 RuntimeParam1, int32 RuntimeParam2, bool IsComplete, bool IsTracked, FString Icon, FString Glint, FLinearColor IconColor);
}; // Size: 0x3D9

#endif
