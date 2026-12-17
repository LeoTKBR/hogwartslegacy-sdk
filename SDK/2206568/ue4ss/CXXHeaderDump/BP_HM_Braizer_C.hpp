#ifndef UE4SS_SDK_BP_HM_Braizer_C_HPP
#define UE4SS_SDK_BP_HM_Braizer_C_HPP

class ABP_HM_Braizer_C_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UStaticMeshComponent* Embers;                                               // 0x0A98 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x0AA0 (size: 0x8)
    class UNiagaraComponent* NS_2;                                                    // 0x0AA8 (size: 0x8)
    class UParticleSystemComponent* Protego;                                          // 0x0AB0 (size: 0x8)

    void DecreaseFire(float decreaseAmount);
    void IncreaseFire(float increaseAmount, FVector Location);
    void IsPointOnFire(FVector Point, bool& OnFire);
    void StartFire(float Amount, FVector Location);
    void IncreaseWetness(class AActor* Instigator, float increaseAmount, FVector Location);
    void StartWetness(class AActor* Instigator, float Amount, FVector Location);
    void UserConstructionScript();
    void OnAttemptToSetOnFire(FVector Location);
    void OnCaughtFire(class UIncendioComponent* IncendioComponent);
    void OnCompletelyCharred();
    void OnFailedToLight();
    void OnFireExtinguished();
    void OnAttemptToApplyWetness(float Amount, FVector Location);
    void OnDecreaseWetness(float decreaseAmount);
    void OnDry(class AActor* Instigator);
    void OnFailedToWet();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_Braizer_C(int32 EntryPoint);
}; // Size: 0xAB8

#endif
