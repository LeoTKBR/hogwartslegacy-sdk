#ifndef UE4SS_SDK_M_BEA_01_0_HPP
#define UE4SS_SDK_M_BEA_01_0_HPP

class AM_BEA_01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    FName MissionName;                                                                // 0x0258 (size: 0x8)
    FString se_poppy;                                                                 // 0x0260 (size: 0x10)
    FString se_howin;                                                                 // 0x0270 (size: 0x10)
    TArray<int32> KneazleUID;                                                         // 0x0280 (size: 0x10)
    bool Condition;                                                                   // 0x0290 (size: 0x1)
    class ABP_Class_WhiteListSpells_C* BP_Class_WhiteListSpellsNoStup_ExecuteUbergraph_M_BEA_01_RefProperty; // 0x0298 (size: 0x8)
    class AWeatherPresetVolume* WeatherPresetVolume2_MissionActive_ExecuteUbergraph_M_BEA_01_RefProperty; // 0x02A0 (size: 0x8)
    class ADynamicObjectVolume* BP_DOV_Kneazles_ExecuteUbergraph_M_BEA_01_RefProperty; // 0x02A8 (size: 0x8)
    class ABP_Class_WhiteListSpells_C* BP_Class_WhiteListSpells_2_ExecuteUbergraph_M_BEA_01_RefProperty; // 0x02B0 (size: 0x8)

    void PlayDialogue(const FString& EntityName, class UAvaAudioDialogueEvent* DialogueEvent, FString DialogueEventName);
    void ReceiveBeginPlay();
    void BndEvt__TriggerBox_Dialogue_ApproachHippogriff_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BEA_01_Updated(const class UObject* Caller, const FName& String);
    void BEA_LimitSpells(const class UObject* Caller, int32 int);
    void BEA_LimitSpellsStupefy(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_M_BEA_01(int32 EntryPoint);
}; // Size: 0x2B8

#endif
