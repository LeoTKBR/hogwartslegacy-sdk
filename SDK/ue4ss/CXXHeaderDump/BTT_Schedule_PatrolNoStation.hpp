#ifndef UE4SS_SDK_BTT_Schedule_PatrolNoStation_HPP
#define UE4SS_SDK_BTT_Schedule_PatrolNoStation_HPP

class UBTT_Schedule_PatrolNoStation_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* SocialReasoning;                                          // 0x00D8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Schedule_PatrolNoStation(int32 EntryPoint);
}; // Size: 0xE0

#endif
