#ifndef UE4SS_SDK_BTT_SetBBKey_HPP
#define UE4SS_SDK_BTT_SetBBKey_HPP

class UBTT_SetBBKey_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    EEnemy_BBKey Key;                                                                 // 0x00B0 (size: 0x1)
    bool KeyValue;                                                                    // 0x00B1 (size: 0x1)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_SetBBKey(int32 EntryPoint);
}; // Size: 0xB2

#endif
