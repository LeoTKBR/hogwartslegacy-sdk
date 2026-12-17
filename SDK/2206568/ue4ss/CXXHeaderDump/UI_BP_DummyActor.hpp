#ifndef UE4SS_SDK_UI_BP_DummyActor_HPP
#define UE4SS_SDK_UI_BP_DummyActor_HPP

class AUI_BP_DummyActor_C : public AUIDummyActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0540 (size: 0x8)
    class UWidgetComponent* UIWidget;                                                 // 0x0548 (size: 0x8)
    class UManagedCharacterComponent* ManagedCharacter;                               // 0x0550 (size: 0x8)
    class UAnimationComponent* Animation;                                             // 0x0558 (size: 0x8)
    class USpringArmComponent* FaceSpringArm;                                         // 0x0560 (size: 0x8)
    class UFacialComponent* Facial;                                                   // 0x0568 (size: 0x8)
    class UCustomizableCharacterComponent* CustomizableCharacter;                     // 0x0570 (size: 0x8)
    bool IsGearLoading;                                                               // 0x0578 (size: 0x1)
    bool IsBodyLoading;                                                               // 0x0579 (size: 0x1)
    bool bDelegatesSetup;                                                             // 0x057A (size: 0x1)
    bool EnableClothSimulation;                                                       // 0x057B (size: 0x1)
    float ClothSimulationVelocityScale;                                               // 0x057C (size: 0x4)
    bool Override Facial Emotion;                                                     // 0x0580 (size: 0x1)
    EFacialEmotion Override Emotion;                                                  // 0x0581 (size: 0x1)
    bool BeginPlay;                                                                   // 0x0582 (size: 0x1)
    FUI_BP_DummyActor_CFullBodyPresetLoaded FullBodyPresetLoaded;                     // 0x0588 (size: 0x10)
    void FullBodyPresetLoaded();

    void Enable Cloth Simulation(bool Enable);
    void DoCameraCutThisFrame();
    void ToggleVisibility(bool Visible);
    void I_SetDummyPreset(EAvatarPresetType PresetType, FName PresetName);
    void I_SyncDummy(FName CharID);
    void I_EquipDummyGear(FString GearID);
    void ReceiveBeginPlay();
    void SetFullBodyPreset(FName PresetName);
    void SetSinglePreset(EAvatarPresetType PresetType, FName PresetName);
    void GearLoadComplete(class AActor* Actor, bool bSuccess);
    void CharLoadComplete(class AActor* Actor);
    void HideDummy();
    void ShowDummy();
    void SetupDelegates();
    void OnAddOnMeshesChanged(class AActor* Actor);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void OnPresetLoadFinished(const class AActor* Actor, const bool Success);
    void OnFinishedLoadingFullbodyPreset(const class AActor* Actor, const bool Success);
    void I_SetDummyFullbody(FName PresetName);
    void ExecuteUbergraph_UI_BP_DummyActor(int32 EntryPoint);
    void FullBodyPresetLoaded__DelegateSignature();
}; // Size: 0x598

#endif
