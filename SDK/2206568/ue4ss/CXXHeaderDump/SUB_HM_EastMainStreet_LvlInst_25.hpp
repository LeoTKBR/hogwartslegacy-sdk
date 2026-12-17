#ifndef UE4SS_SDK_SUB_HM_EastMainStreet_LvlInst_25_HPP
#define UE4SS_SDK_SUB_HM_EastMainStreet_LvlInst_25_HPP

class ASUB_HM_EastMainStreet_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_SUB_HM_EastMainStreet(int32 EntryPoint);
}; // Size: 0x258

#endif
