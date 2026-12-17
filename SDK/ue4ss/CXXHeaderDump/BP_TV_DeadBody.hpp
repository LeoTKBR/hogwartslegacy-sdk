#ifndef UE4SS_SDK_BP_TV_DeadBody_HPP
#define UE4SS_SDK_BP_TV_DeadBody_HPP

class ABP_TV_DeadBody_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02B8 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x02C8 (size: 0x8)

    void ReceiveBeginPlay();
    void InteractionInitiated(const class UObject* Caller);
    void ExecuteUbergraph_BP_TV_DeadBody(int32 EntryPoint);
}; // Size: 0x2D0

#endif
