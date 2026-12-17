#ifndef UE4SS_SDK_UI_BP_BroomChallengeAccept_HPP
#define UE4SS_SDK_UI_BP_BroomChallengeAccept_HPP

class UUI_BP_BroomChallengeAccept_C : public UBroomChallengeScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0380 (size: 0x8)
    class UWidgetAnimation* BREventPopupOff;                                          // 0x0388 (size: 0x8)
    class UWidgetAnimation* PlayerFifthPlaceNumOn;                                    // 0x0390 (size: 0x8)
    class UWidgetAnimation* PlayerFourthPlaceNumOn;                                   // 0x0398 (size: 0x8)
    class UWidgetAnimation* PlayerThirdPlaceNumOn;                                    // 0x03A0 (size: 0x8)
    class UWidgetAnimation* PlayerSecondPlaceNumOn;                                   // 0x03A8 (size: 0x8)
    class UWidgetAnimation* PlayerFirstPlaceNumberOn;                                 // 0x03B0 (size: 0x8)
    class UWidgetAnimation* BREventPopupOn;                                           // 0x03B8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x03C0 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x03C8 (size: 0x8)
    class UPhoenixTextBlock* PlayersBestTime;                                         // 0x03D0 (size: 0x8)
    class UPhoenixTextBlock* PlayersBestTimeName;                                     // 0x03D8 (size: 0x8)
    class UUI_BP_BroomPosition_C* position1;                                          // 0x03E0 (size: 0x8)
    class UUI_BP_BroomPosition_C* position2;                                          // 0x03E8 (size: 0x8)
    class UUI_BP_BroomPosition_C* position3;                                          // 0x03F0 (size: 0x8)
    class UUI_BP_BroomPosition_C* position4;                                          // 0x03F8 (size: 0x8)
    class UUI_BP_BroomPosition_C* position5;                                          // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* RaceNameText;                                            // 0x0408 (size: 0x8)
    class ARace* RaceObj;                                                             // 0x0410 (size: 0x8)
    TArray<UUI_BP_BroomPosition_C*> PositionArray;                                    // 0x0418 (size: 0x10)
    int32 OutroIndex;                                                                 // 0x0428 (size: 0x4)
    bool RaceStarting;                                                                // 0x042C (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_BroomChallengeAccept_0();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Construct();
    void OnOutroAnimationComplete();
    void OnRaceCountdownBegin(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_UI_BP_BroomChallengeAccept(int32 EntryPoint);
}; // Size: 0x42D

#endif
