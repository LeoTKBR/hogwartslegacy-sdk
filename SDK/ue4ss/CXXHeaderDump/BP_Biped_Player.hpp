#ifndef UE4SS_SDK_BP_Biped_Player_HPP
#define UE4SS_SDK_BP_Biped_Player_HPP

class ABP_Biped_Player_C : public ABiped_Player
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x3F60 (size: 0x8)
    class UOverlapAudioComponent* OverlapAudio;                                       // 0x3F68 (size: 0x8)
    class UWaterInteractionComponent* WaterInteraction;                               // 0x3F70 (size: 0x8)
    class UExtendedOdcRepulsorComponent* OdcRepulsor;                                 // 0x3F78 (size: 0x8)
    class UCameraStackComponent* CameraStack;                                         // 0x3F80 (size: 0x8)
    class UPhysicalAnimationComponent* PhysicalAnimation;                             // 0x3F88 (size: 0x8)
    class UBP_PlayerPerceptionPoint_C* PlayerPerceptionPoint;                         // 0x3F90 (size: 0x8)
    class UWidget_DebugHUD_C* DebugWidget;                                            // 0x3F98 (size: 0x8)
    class UObject* InGameMenuReference;                                               // 0x3FA0 (size: 0x8)
    bool cloakVis;                                                                    // 0x3FA8 (size: 0x1)
    class UMaterialInstanceDynamic* jacketMAT;                                        // 0x3FB0 (size: 0x8)
    bool TestingAsync;                                                                // 0x3FB8 (size: 0x1)
    TSubclassOf<class ABP_Avatar_Dynamic_LightRig_C> DynamicLightRigClass;            // 0x3FC0 (size: 0x8)
    class ADynamicCharacterLightRig* DynamicLightRig;                                 // 0x3FC8 (size: 0x8)
    bool IsAttacking;                                                                 // 0x3FD0 (size: 0x1)
    bool ChainAttack;                                                                 // 0x3FD1 (size: 0x1)
    int32 Combo;                                                                      // 0x3FD4 (size: 0x4)
    class UAnimMontage* Combo_AllMontage;                                             // 0x3FD8 (size: 0x8)
    bool LandscapeDebugActive;                                                        // 0x3FE0 (size: 0x1)
    FTimerHandle LandscapeLogTimer;                                                   // 0x3FE8 (size: 0x8)
    bool Disable_alt_cast;                                                            // 0x3FF0 (size: 0x1)
    bool R3Pressed;                                                                   // 0x3FF1 (size: 0x1)
    bool L2Pressed;                                                                   // 0x3FF2 (size: 0x1)
    bool R1Pressed;                                                                   // 0x3FF3 (size: 0x1)

    void AttachLightRig(bool Attach The Light Rig);
    void SetupDamageEffect();
    void UpdateDebugHUD();
    void InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_6(FKey Key);
    void InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_5(FKey Key);
    void InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_4(FKey Key);
    void InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_3(FKey Key);
    void InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_2(FKey Key);
    void InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_1(FKey Key);
    void InpActEvt_CM_GamePad_DpadUp_K2Node_InputActionEvent_0(FKey Key);
    void OnBuffStatusApplied(FString SourceID, int32 SlotNo, float Ticks);
    void OnBuffStatusRemoved(FString SourceID, int32 SlotNo);
    void DisableDebug();
    void EnableDebug();
    void Toggle Debug();
    void ReceiveBeginPlay();
    void ExitComplete();
    void StationStoryEndedWithoutConsent(class UStationComponent* InStationComponent);
    void ExecuteUbergraph_BP_Biped_Player(int32 EntryPoint);
}; // Size: 0x3FF4

#endif
