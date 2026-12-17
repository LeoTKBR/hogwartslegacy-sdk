#ifndef UE4SS_SDK_BP_AOE_Accio_HPP
#define UE4SS_SDK_BP_AOE_Accio_HPP

class ABP_AOE_Accio_C : public AMunitionType_AOE_MultiFX
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0660 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0668 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void OnHit(const FMunitionImpactData& MunitionImpact, const FHitResult& HitResult, bool bHit, bool bBlocked, bool bFailed);
    void ExecuteUbergraph_BP_AOE_Accio(int32 EntryPoint);
}; // Size: 0x670

#endif
