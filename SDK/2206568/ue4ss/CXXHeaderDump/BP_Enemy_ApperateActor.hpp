#ifndef UE4SS_SDK_BP_Enemy_ApperateActor_HPP
#define UE4SS_SDK_BP_Enemy_ApperateActor_HPP

class ABP_Enemy_ApperateActor_C : public AEnemy_ApparateActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem;                                   // 0x02D8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02E0 (size: 0x8)
    float DistToDestination;                                                          // 0x02E8 (size: 0x4)
    FVector ToDestination;                                                            // 0x02EC (size: 0xC)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Enemy_ApperateActor(int32 EntryPoint);
}; // Size: 0x2F8

#endif
