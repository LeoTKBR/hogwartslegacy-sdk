#ifndef UE4SS_SDK_BP_DeadNPC_Loot_HPP
#define UE4SS_SDK_BP_DeadNPC_Loot_HPP

class ABP_DeadNPC_Loot_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x02B8 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02C0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02C8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02D0 (size: 0x8)

    void ReceiveBeginPlay();
    void SetSpecificLoot(int32 NoteIndex);
    void BndEvt__BP_DeadNPC_Loot_LootDrop_K2Node_ComponentBoundEvent_0_OnInventoryUpdated__DelegateSignature(const class UObject* i_caller);
    void ExecuteUbergraph_BP_DeadNPC_Loot(int32 EntryPoint);
}; // Size: 0x2D8

#endif
