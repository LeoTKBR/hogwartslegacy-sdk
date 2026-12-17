#ifndef UE4SS_SDK_BTT_EnemyAI_AdvancePath_HPP
#define UE4SS_SDK_BTT_EnemyAI_AdvancePath_HPP

class UBTT_EnemyAI_AdvancePath_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FBlackboardKeySelector PathNodeLoc;                                               // 0x00B0 (size: 0x28)
    FBlackboardKeySelector HasPathKey;                                                // 0x00D8 (size: 0x28)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_EnemyAI_AdvancePath(int32 EntryPoint);
}; // Size: 0x100

#endif
