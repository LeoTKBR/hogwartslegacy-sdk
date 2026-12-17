#ifndef UE4SS_SDK_BTT_EnemyAI_GetRandomLocation_HPP
#define UE4SS_SDK_BTT_EnemyAI_GetRandomLocation_HPP

class UBTT_EnemyAI_GetRandomLocation_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool ApplyTether;                                                                 // 0x00B0 (size: 0x1)
    bool OverrideCharacterTetherTypeAnd Dist;                                         // 0x00B1 (size: 0x1)
    float TetherDistOverride;                                                         // 0x00B4 (size: 0x4)
    ENPC_Tether TetherTypeOveride;                                                    // 0x00B8 (size: 0x1)
    class UNPC_Component* NPCComponent;                                               // 0x00C0 (size: 0x8)
    FVector StartVec;                                                                 // 0x00C8 (size: 0xC)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_EnemyAI_GetRandomLocation(int32 EntryPoint);
}; // Size: 0xD4

#endif
