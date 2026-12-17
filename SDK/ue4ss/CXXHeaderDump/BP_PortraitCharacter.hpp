#ifndef UE4SS_SDK_BP_PortraitCharacter_HPP
#define UE4SS_SDK_BP_PortraitCharacter_HPP

class ABP_PortraitCharacter_C : public ABP_Student_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x2720 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_PortraitCharacter(int32 EntryPoint);
}; // Size: 0x2728

#endif
