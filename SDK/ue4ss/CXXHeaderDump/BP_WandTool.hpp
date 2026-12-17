#ifndef UE4SS_SDK_BP_WandTool_HPP
#define UE4SS_SDK_BP_WandTool_HPP

class ABP_WandTool_C : public AWandTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05C0 (size: 0x8)
    class USkeletalMeshComponent* SK_Wand;                                            // 0x05C8 (size: 0x8)
    FComboSplitData ComboSplitData;                                                   // 0x05D0 (size: 0x38)
    FTimerHandle FinisherTimerHandle;                                                 // 0x0608 (size: 0x8)
    FTimerHandle ComboTimerHandle;                                                    // 0x0610 (size: 0x8)
    FComboSplitData HeavyComboSplitData;                                              // 0x0618 (size: 0x38)
    FTimerHandle HeavyFinisherTimerHandle;                                            // 0x0650 (size: 0x8)
    FTimerHandle HeavyComboTimerHandle;                                               // 0x0658 (size: 0x8)
    class UNiagaraComponent* ComboFinisherEffect;                                     // 0x0660 (size: 0x8)
    bool MothFollowing;                                                               // 0x0668 (size: 0x1)
    class ABP_OppugnoSpell_C* HardRefToOppugnoSpell;                                  // 0x0670 (size: 0x8)
    class ABP_ExpelliarmusSpell_C* HardRefToExpelliarmusSpell;                        // 0x0678 (size: 0x8)
    class UDataTable* WandStyleData;                                                  // 0x0680 (size: 0x8)
    class USkeletalMesh* Current Wand Mesh Asset;                                     // 0x0688 (size: 0x8)
    class UMaterialInstanceDynamic* Wand Dynamic Material;                            // 0x0690 (size: 0x8)
    bool StarterWand;                                                                 // 0x0698 (size: 0x1)
    float StarterWandProjectileSpeedMultiplier;                                       // 0x069C (size: 0x4)
    FName WandStyle;                                                                  // 0x06A0 (size: 0x8)
    class UTexture2D* Tip_DTexture;                                                   // 0x06A8 (size: 0x8)
    class UTexture2D* Tip_NTexture;                                                   // 0x06B0 (size: 0x8)
    class UTexture2D* Tip_MROTexture;                                                 // 0x06B8 (size: 0x8)
    class UTexture2D* Handle_DTexture;                                                // 0x06C0 (size: 0x8)
    class UTexture2D* Handle_NTexture;                                                // 0x06C8 (size: 0x8)
    class UTexture2D* Handle_MROTexture;                                              // 0x06D0 (size: 0x8)

    void ResetStyleTextureReferences();
    void GetWandMesh();
    void Create Wand(class USkeletalMesh*& New Wand Mesh Asset, class UTexture2D* TipDTexture, class UTexture2D* TipNTexture, class UTexture2D* TipMROTexture, class UTexture2D* HandleDTexture, class UTexture2D* HandleNTexture, class UTexture2D* HandleMROTexture, bool Force, class UMaterialInstanceDynamic*& Wand MID);
    void Assign Skeletal Mesh Asset(class USkinnedMeshComponent*& Mesh Component, class USkeletalMesh*& Mesh Asset);
    void UserConstructionScript();
    void OnLoaded_A0077CDF44E6650F785A2BACCB20E9AD(class UObject* Loaded);
    void OnLoaded_A0077CDF44E6650F785A2BAC2881D8FA(class UObject* Loaded);
    void OnLoaded_0055B6AC46721F5CE836AA9E366D0F29(class UObject* Loaded);
    void OnLoaded_227F03C34C43721E008652B57453C981(class UObject* Loaded);
    void OnLoaded_5867A7E746A9CA997A25E3AD69B69E55(class UObject* Loaded);
    void OnLoaded_37A9E9014EFC37E0A67828B37114B2E4(class UObject* Loaded);
    void OnLoaded_A0077CDF44E6650F785A2BACA8ABDA2C(class UObject* Loaded);
    void ReceiveBeginPlay();
    void HideWand(const class UObject* Caller);
    void ShowWand(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void StartComboSplitTimer(FComboSplitData ComboSplitData);
    void FinisherTimerElapsed();
    void CancelComboSplitTimer();
    void ComboTimerExpired();
    void ResetCombos();
    void StartHeavyComboSplitTimer(FComboSplitData ComboSplitData);
    void HeavyFinisherTimerExpired();
    void HeavyComboTimerExpired();
    void CancelHeavyComboSplitTimer();
    void ResetLightCombo();
    void ResetHeavyCombo();
    void SetWandStyle(FName WandStyle);
    void ExecuteUbergraph_BP_WandTool(int32 EntryPoint);
}; // Size: 0x6D8

#endif
