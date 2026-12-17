#ifndef UE4SS_SDK_M_COM_10_1_HPP
#define UE4SS_SDK_M_COM_10_1_HPP

class AM_COM_10_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    FString COM_09_MissionStepNickname;                                               // 0x0258 (size: 0x10)
    FString COM_10_MissionStepNickname;                                               // 0x0268 (size: 0x10)
    bool ACTIVE;                                                                      // 0x0278 (size: 0x1)
    bool Inactive;                                                                    // 0x0279 (size: 0x1)
    class ABP_Mission_VOTrigger_C* BP_Mission_VOTrigger_COM10_Claire_PostMission_ClaireReflects_Lie_ExecuteUbergraph_M_COM_10_RefProperty; // 0x0280 (size: 0x8)
    class ABP_Mission_VOTrigger_C* BP_Mission_VOTrigger_COM10_Claire_PostMission_ClaireReflects_Truth_ExecuteUbergraph_M_COM_10_RefProperty; // 0x0288 (size: 0x8)

    void ReceiveBeginPlay();
    void Updated COM_10(const class UObject* Caller, const FMissionID& MissionID);
    void ExecuteUbergraph_M_COM_10(int32 EntryPoint);
}; // Size: 0x290

#endif
