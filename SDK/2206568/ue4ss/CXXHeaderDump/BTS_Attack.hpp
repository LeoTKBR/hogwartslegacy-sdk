#ifndef UE4SS_SDK_BTS_Attack_HPP
#define UE4SS_SDK_BTS_Attack_HPP

class UBTS_Attack_C : public UBTService_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0098 (size: 0x8)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTS_Attack(int32 EntryPoint);
}; // Size: 0xA0

#endif
