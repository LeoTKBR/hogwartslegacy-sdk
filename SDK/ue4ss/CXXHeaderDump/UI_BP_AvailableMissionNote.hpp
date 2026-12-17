#ifndef UE4SS_SDK_UI_BP_AvailableMissionNote_HPP
#define UE4SS_SDK_UI_BP_AvailableMissionNote_HPP

class UUI_BP_AvailableMissionNote_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* MissionIconLeft;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* MissionIconRight;                                         // 0x0338 (size: 0x8)
    class UImage* mapMissionIcon;                                                     // 0x0340 (size: 0x8)
    class UImage* mapMissionIcon_1;                                                   // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* MissionTitle;                                            // 0x0350 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetColor(FLinearColor Color);
    void Set Mission Data(FString MissionIcon, FString MissionName);
    void Construct();
    void AvailableMissionRight(const class UObject* Caller);
    void AvailableMissionLeft(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_AvailableMissionNote(int32 EntryPoint);
}; // Size: 0x358

#endif
