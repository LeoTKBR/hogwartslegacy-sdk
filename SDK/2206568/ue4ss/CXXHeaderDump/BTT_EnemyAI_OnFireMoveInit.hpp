#ifndef UE4SS_SDK_BTT_EnemyAI_OnFireMoveInit_HPP
#define UE4SS_SDK_BTT_EnemyAI_OnFireMoveInit_HPP

class UBTT_EnemyAI_OnFireMoveInit_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UNPC_Component* NPCComponent;                                               // 0x00B0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_EnemyAI_OnFireMoveInit(int32 EntryPoint);
}; // Size: 0xB8

#endif
