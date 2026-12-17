#ifndef UE4SS_SDK_BP_GreetingSuppressionTrigger_HPP
#define UE4SS_SDK_BP_GreetingSuppressionTrigger_HPP

class ABP_GreetingSuppressionTrigger_C : public ABP_TriggerBox_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)

    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveActorEndOverlap(class AActor* OtherActor);
    void ExecuteUbergraph_BP_GreetingSuppressionTrigger(int32 EntryPoint);
}; // Size: 0x270

#endif
