#ifndef UE4SS_SDK_HN_AW_Mission_HPP
#define UE4SS_SDK_HN_AW_Mission_HPP

class AHN_AW_Mission_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_BalloonGroup_C* BP_BalloonGroup_TrainStation_ExecuteUbergraph_HN_AW_Mission_RefProperty; // 0x0258 (size: 0x8)

    void HST_01_Updated(const class UObject* Caller, const FName& String);
    void ZSG_01_Updated(const class UObject* Caller, const FName& String);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_HN_AW_Mission(int32 EntryPoint);
}; // Size: 0x260

#endif
