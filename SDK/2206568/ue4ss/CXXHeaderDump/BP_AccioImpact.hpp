#ifndef UE4SS_SDK_BP_AccioImpact_HPP
#define UE4SS_SDK_BP_AccioImpact_HPP

class UBP_AccioImpact_C : public USpellImpactComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    float AccioForce;                                                                 // 0x00D8 (size: 0x4)
    TArray<ABP_Shell_Accio_C*> ShellActor;                                            // 0x00E0 (size: 0x10)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_AccioImpact(int32 EntryPoint);
}; // Size: 0xF0

#endif
