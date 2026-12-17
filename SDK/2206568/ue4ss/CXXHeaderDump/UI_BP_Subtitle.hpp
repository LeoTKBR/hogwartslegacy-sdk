#ifndef UE4SS_SDK_UI_BP_Subtitle_HPP
#define UE4SS_SDK_UI_BP_Subtitle_HPP

class UUI_BP_Subtitle_C : public USubtitles
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    FString Subtitle_Name;                                                            // 0x0328 (size: 0x10)
    TArray<FString> Subtitle_LineID;                                                  // 0x0338 (size: 0x10)
    FText StringOutput;                                                               // 0x0348 (size: 0x18)
    UClass* SubtitleElementClass;                                                     // 0x0360 (size: 0x8)
    TArray<FString> Effort_LineID;                                                    // 0x0368 (size: 0x10)
    FString DebugKey;                                                                 // 0x0378 (size: 0x10)
    class USubtitleElement* SubtitleElementInstance;                                  // 0x0388 (size: 0x8)
    class UUI_BP_Subtitle_Element_C* BPSubtitleElementInstance;                       // 0x0390 (size: 0x8)
    class UUserWidget* UserWidgetInstance;                                            // 0x0398 (size: 0x8)
    FSlateColor SubtitleGray;                                                         // 0x03A0 (size: 0x28)
    bool bStandaloneSubtitle;                                                         // 0x03C8 (size: 0x1)
    TMap<FString, bool> SubtitleHighPriorityMap;                                      // 0x03D0 (size: 0x50)
    TMap<FString, USubtitleElement*> SubtitleElementMap;                              // 0x0420 (size: 0x50)
    class USubtitleElement* RemoveSubtitleElement;                                    // 0x0470 (size: 0x8)

    void AddStandaloneSubtitle(FString InputResolvedSubtitle);
    void UpdateStandaloneSubtitle(FString InputResolvedSubtitle);
    void RemoveAllFromSubtitleBox();
    void Add Resolved Subtitle to Panel(FAudioDialogueLineData InSubtitleData, FString ResolvedSubtitle);
    void RemovefromSubtitleBox(FAudioDialogueLineData subTitle);
    void OnLoaded_1643F56B420F3870192A8DBF8E43830F(UClass* Loaded);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void Construct();
    void BPAddSubtitleEvent(FAudioDialogueLineData SubtitleData, FString ResolvedSubtitle);
    void BPRemoveSubtitleEvent(FAudioDialogueLineData SubtitleData);
    void BPAddStandaloneSubtitle(FString ResolvedSubtitle);
    void BPRemoveStandaloneSubtitle();
    void BPUpdateStandaloneSubtitle(FString ResolvedSubtitle);
    void ExecuteUbergraph_UI_BP_Subtitle(int32 EntryPoint);
}; // Size: 0x478

#endif
