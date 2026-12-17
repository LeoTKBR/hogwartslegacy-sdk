#ifndef UE4SS_SDK_BP_LeviosoReactionComp_HPP
#define UE4SS_SDK_BP_LeviosoReactionComp_HPP

class UBP_LeviosoReactionComp_C : public UActorComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    float Original Gravity Scale;                                                     // 0x00D8 (size: 0x4)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_LeviosoReactionComp(int32 EntryPoint);
}; // Size: 0xDC

#endif
