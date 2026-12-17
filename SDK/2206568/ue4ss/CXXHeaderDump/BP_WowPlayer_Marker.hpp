#ifndef UE4SS_SDK_BP_WowPlayer_Marker_HPP
#define UE4SS_SDK_BP_WowPlayer_Marker_HPP

class ABP_WowPlayer_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_WowPlayer_Marker(int32 EntryPoint);
}; // Size: 0x310

#endif
