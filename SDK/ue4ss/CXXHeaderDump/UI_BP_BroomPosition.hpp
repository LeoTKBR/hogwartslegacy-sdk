#ifndef UE4SS_SDK_UI_BP_BroomPosition_HPP
#define UE4SS_SDK_UI_BP_BroomPosition_HPP

class UUI_BP_BroomPosition_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UPhoenixTextBlock* placeName;                                               // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* placeNumber;                                             // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* placeTime;                                               // 0x0280 (size: 0x8)
    class UImage* playerColorMarker;                                                  // 0x0288 (size: 0x8)
    int32 positionNumber;                                                             // 0x0290 (size: 0x4)
    FString Player Name;                                                              // 0x0298 (size: 0x10)

    void SetPositionData(FString RacerName, FText RacerTime, bool IsPlayer);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_BroomPosition(int32 EntryPoint);
}; // Size: 0x2A8

#endif
