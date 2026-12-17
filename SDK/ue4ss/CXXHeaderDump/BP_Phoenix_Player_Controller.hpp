#ifndef UE4SS_SDK_BP_Phoenix_Player_Controller_HPP
#define UE4SS_SDK_BP_Phoenix_Player_Controller_HPP

class ABP_Phoenix_Player_Controller_C : public APhoenixPlayerController
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09B0 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Phoenix_Player_Controller(int32 EntryPoint);
}; // Size: 0x9B8

#endif
