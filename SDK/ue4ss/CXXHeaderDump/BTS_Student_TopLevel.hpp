#ifndef UE4SS_SDK_BTS_Student_TopLevel_HPP
#define UE4SS_SDK_BTS_Student_TopLevel_HPP

class UBTS_Student_TopLevel_C : public UBTService_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)

    void ServiceBegin(const class AActor* OwnerActor);
    void ReceiveSearchStart(class AActor* OwnerActor);
    void ExecuteUbergraph_BTS_Student_TopLevel(int32 EntryPoint);
}; // Size: 0xD8

#endif
