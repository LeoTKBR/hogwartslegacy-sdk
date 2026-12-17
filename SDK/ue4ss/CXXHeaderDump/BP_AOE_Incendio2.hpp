#ifndef UE4SS_SDK_BP_AOE_Incendio2_HPP
#define UE4SS_SDK_BP_AOE_Incendio2_HPP

class ABP_AOE_Incendio2_C : public AMunitionType_AOE_MultiFX
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0660 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0668 (size: 0x8)
    TArray<UInteractionArchitectAsset*> In Munition Data Assets;                      // 0x0670 (size: 0x10)

    void ReceiveBeginPlay();
    void OnHit(const FMunitionImpactData& MunitionImpact, const FHitResult& HitResult, bool bHit, bool bBlocked, bool bFailed);
    void ExecuteUbergraph_BP_AOE_Incendio2(int32 EntryPoint);
}; // Size: 0x680

#endif
