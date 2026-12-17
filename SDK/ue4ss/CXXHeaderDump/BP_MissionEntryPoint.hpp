#ifndef UE4SS_SDK_BP_MissionEntryPoint_HPP
#define UE4SS_SDK_BP_MissionEntryPoint_HPP

class ABP_MissionEntryPoint_C : public AMissionEntryPoint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_MissionEntryPoint(int32 EntryPoint);
}; // Size: 0x380

#endif
