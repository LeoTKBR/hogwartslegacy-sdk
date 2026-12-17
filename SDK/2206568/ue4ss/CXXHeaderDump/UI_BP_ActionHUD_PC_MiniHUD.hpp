#ifndef UE4SS_SDK_UI_BP_ActionHUD_PC_MiniHUD_HPP
#define UE4SS_SDK_UI_BP_ActionHUD_PC_MiniHUD_HPP

class UUI_BP_ActionHUD_PC_MiniHUD_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* Group1;                                      // 0x0270 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* Group2;                                      // 0x0278 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* Group3;                                      // 0x0280 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* Group4;                                      // 0x0288 (size: 0x8)
    int32 GroupId;                                                                    // 0x0290 (size: 0x4)
    TArray<UUI_BP_MiniSelectionDiamond_C*> ActionGroupArray;                          // 0x0298 (size: 0x10)
    TArray<UUI_BP_MiniSelectionDiamond_C*> GropuArray;                                // 0x02A8 (size: 0x10)

    void SetHUDGroup(int32 NewGroupIndex, int32 AvailableGroups);
    void Construct();
    void ExecuteUbergraph_UI_BP_ActionHUD_PC_MiniHUD(int32 EntryPoint);
}; // Size: 0x2B8

#endif
