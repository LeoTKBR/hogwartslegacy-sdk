#ifndef UE4SS_SDK_BP_PerformTasksForAI_HPP
#define UE4SS_SDK_BP_PerformTasksForAI_HPP

class ABP_PerformTasksForAI_C : public APerformTasksForAI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0530 (size: 0x8)

    void SwitchOff(class AActor* SwitchActor);
    void SwitchOn(class AActor* SwitchActor);
    void CallSwitchOnBP(class UObject* InTarget);
    void CallSwitchOffBP(class UObject* InTarget);
    void ExecuteUbergraph_BP_PerformTasksForAI(int32 EntryPoint);
}; // Size: 0x538

#endif
