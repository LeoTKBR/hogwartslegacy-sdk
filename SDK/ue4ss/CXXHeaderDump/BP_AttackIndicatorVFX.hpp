#ifndef UE4SS_SDK_BP_AttackIndicatorVFX_HPP
#define UE4SS_SDK_BP_AttackIndicatorVFX_HPP

class ABP_AttackIndicatorVFX_C : public APlayer_AttackIndicator
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02B0 (size: 0x8)
    class UNiagaraComponent* Niagara Component;                                       // 0x02B8 (size: 0x8)
    class AActor* AttackingEnemy;                                                     // 0x02C0 (size: 0x8)

    void ReceivePerfectParry(FMultiFX2Handle InParraybleFX2Handle, FMultiFX2Handle InPerfectParryFX2Handle);
    void ReceiveIndicatorStart(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle, const float InEstimatedTime);
    void ReceiveIndicatorStop(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle);
    void ExecuteUbergraph_BP_AttackIndicatorVFX(int32 EntryPoint);
}; // Size: 0x2C8

#endif
