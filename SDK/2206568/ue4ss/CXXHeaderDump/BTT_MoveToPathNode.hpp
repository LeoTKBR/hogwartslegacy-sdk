#ifndef UE4SS_SDK_BTT_MoveToPathNode_HPP
#define UE4SS_SDK_BTT_MoveToPathNode_HPP

class UBTT_MoveToPathNode_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float MaxTime;                                                                    // 0x00B0 (size: 0x4)
    float ElapsedTime;                                                                // 0x00B4 (size: 0x4)
    FName PathNodeLocKeyName;                                                         // 0x00B8 (size: 0x8)
    FName PathNodeRadiusKeyName;                                                      // 0x00C0 (size: 0x8)

    void Arrived(class APathNode* pPathNode, class AActor* pActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_MoveToPathNode(int32 EntryPoint);
}; // Size: 0xC8

#endif
