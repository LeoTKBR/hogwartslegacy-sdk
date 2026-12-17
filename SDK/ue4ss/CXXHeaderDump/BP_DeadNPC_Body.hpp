#ifndef UE4SS_SDK_BP_DeadNPC_Body_HPP
#define UE4SS_SDK_BP_DeadNPC_Body_HPP

class ABP_DeadNPC_Body_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* Dead Body;                                            // 0x0250 (size: 0x8)
    class UChildActorComponent* Loot;                                                 // 0x0258 (size: 0x8)

    void Assign Loot Level(int32 NewParam);
    void ExecuteUbergraph_BP_DeadNPC_Body(int32 EntryPoint);
}; // Size: 0x260

#endif
