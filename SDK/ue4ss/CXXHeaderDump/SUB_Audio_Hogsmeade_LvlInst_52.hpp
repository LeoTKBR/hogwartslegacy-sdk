#ifndef UE4SS_SDK_SUB_Audio_Hogsmeade_LvlInst_52_HPP
#define UE4SS_SDK_SUB_Audio_Hogsmeade_LvlInst_52_HPP

class ASUB_Audio_Hogsmeade_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)

    void BndEvt__TriggerSphere_1_K2Node_ActorBoundEvent_170_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__TriggerSphere_1_K2Node_ActorBoundEvent_171_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__HogsmeadeMusic_TriggerBox_K2Node_ActorBoundEvent_172_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__HogsmeadeMusic_TriggerBox_K2Node_ActorBoundEvent_173_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__SUB_Audio_Hogsmeade_TriggerVolume_HogsmeadeOuterRing_1_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__SUB_Audio_Hogsmeade_TriggerVolume_HogsmeadeOuterRing_1_K2Node_ActorBoundEvent_3_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__SUB_Audio_Hogsmeade_TriggerVolume_HogsmeadeTown_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ExecuteUbergraph_SUB_Audio_Hogsmeade(int32 EntryPoint);
}; // Size: 0x258

#endif
