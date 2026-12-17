#ifndef UE4SS_SDK_BP_PlayerControlAction_HPP
#define UE4SS_SDK_BP_PlayerControlAction_HPP

class UBP_PlayerControlAction_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool EnableCasualMode;                                                            // 0x00B0 (size: 0x1)
    bool DisableMoveInput;                                                            // 0x00B1 (size: 0x1)
    bool DisableJumping;                                                              // 0x00B2 (size: 0x1)
    bool DisableDodging;                                                              // 0x00B3 (size: 0x1)
    bool DisableSpells;                                                               // 0x00B4 (size: 0x1)
    bool DisableAimMode;                                                              // 0x00B5 (size: 0x1)
    bool DisableIdleBreaks;                                                           // 0x00B6 (size: 0x1)
    bool DisableUIMenus;                                                              // 0x00B7 (size: 0x1)
    bool DisableContextualInput;                                                      // 0x00B8 (size: 0x1)
    bool DisablePhotoMode;                                                            // 0x00B9 (size: 0x1)

    void GetActionColor();
    void GetDisplayName();
    void IsProxyRequiredBP();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_PlayerControlAction(int32 EntryPoint);
}; // Size: 0xBA

#endif
