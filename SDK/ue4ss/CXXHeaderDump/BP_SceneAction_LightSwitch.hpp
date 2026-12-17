#ifndef UE4SS_SDK_BP_SceneAction_LightSwitch_HPP
#define UE4SS_SDK_BP_SceneAction_LightSwitch_HPP

class UBP_SceneAction_LightSwitch_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool bLightsOn;                                                                   // 0x00B0 (size: 0x1)
    TMap<ULightComponent*, bool> LightToInitialVisibilityMap;                         // 0x00B8 (size: 0x50)

    void GetDisplayName();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_LightSwitch(int32 EntryPoint);
}; // Size: 0x108

#endif
