#ifndef UE4SS_SDK_BP_OPP_RockB_HPP
#define UE4SS_SDK_BP_OPP_RockB_HPP

class ABP_OPP_RockB_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup;               // 0x02B8 (size: 0x8)
    class UStaticMeshComponent* Obj;                                                  // 0x02C0 (size: 0x8)

    void OnHitByOppugnoImpact(class AActor* Instigator, class AActor* Object);
    void OnOppugnoEnd(class AActor* Instigator);
    void OnOppugnoHold(class AActor* Instigator);
    void OnOppugnoImpact(class AActor* Instigator, class AActor* Target, class AActor* HitObject);
    void OnOppugnoThrow(class AActor* Instigator, class AActor* Target, FVector Velocity);
    void OnOppugnoPull(class AActor* Instigator);
    void ExecuteUbergraph_BP_OPP_RockB(int32 EntryPoint);
}; // Size: 0x2C8

#endif
