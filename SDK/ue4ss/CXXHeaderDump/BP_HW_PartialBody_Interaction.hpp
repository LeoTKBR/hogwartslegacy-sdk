#ifndef UE4SS_SDK_BP_HW_PartialBody_Interaction_HPP
#define UE4SS_SDK_BP_HW_PartialBody_Interaction_HPP

class ABP_HW_PartialBody_Interaction_C : public ASimpleInteractObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x02E0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02E8 (size: 0x8)
    float DelayTime;                                                                  // 0x02F0 (size: 0x4)

    void InteractionConsumeEnd();
    void InteractionConsumeStart();
    void InteractionPostDelay();
    void InteractionStarted();
    void ReceiveBeginPlay();
    void InteractionInitiated();
    void ConsumeStart(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ConsumeEnd(const class UObject* Caller);
    void ExecuteUbergraph_BP_HW_PartialBody_Interaction(int32 EntryPoint);
}; // Size: 0x2F4

#endif
