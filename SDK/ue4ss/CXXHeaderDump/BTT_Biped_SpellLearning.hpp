#ifndef UE4SS_SDK_BTT_Biped_SpellLearning_HPP
#define UE4SS_SDK_BTT_Biped_SpellLearning_HPP

class UBTT_Biped_SpellLearning_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_SpellLearning(int32 EntryPoint);
}; // Size: 0x158

#endif
