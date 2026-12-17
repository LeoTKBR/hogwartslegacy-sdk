#ifndef UE4SS_SDK_BP_SceneAction_TransformLightRig_HPP
#define UE4SS_SDK_BP_SceneAction_TransformLightRig_HPP

class UBP_SceneAction_TransformLightRig_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UBoolProvider* RigVisible;                                                  // 0x00B0 (size: 0x8)

    void IsRigVisible(bool& Result);
    void GetActorListRecursive(class AActor* Actor, TArray<AActor*>& ActorList, TArray<AActor*>& Result);
    void HideLightRig(bool HideActor);
    void HasPostActorTick();
    void HasNormalTick();
    void GetSortOrderPostActorTick();
    void GetSortOrder();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing);
    void OnCreate(class UObject* ActionState);
    void ExecuteUbergraph_BP_SceneAction_TransformLightRig(int32 EntryPoint);
}; // Size: 0xB8

#endif
