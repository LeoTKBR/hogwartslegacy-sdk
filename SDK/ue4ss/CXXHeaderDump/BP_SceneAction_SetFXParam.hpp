#ifndef UE4SS_SDK_BP_SceneAction_SetFXParam_HPP
#define UE4SS_SDK_BP_SceneAction_SetFXParam_HPP

class UBP_SceneAction_SetFXParam_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UFXSystemComponent* FXComponent;                                            // 0x00B0 (size: 0x8)
    TMap<FName, UBoolProvider*> BoolParameters;                                       // 0x00B8 (size: 0x50)
    TMap<FName, UIntProvider*> IntParameters;                                         // 0x0108 (size: 0x50)
    TMap<FName, UFloatProvider*> FloatParameters;                                     // 0x0158 (size: 0x50)
    TMap<FName, UTransformProvider*> VectorParameters;                                // 0x01A8 (size: 0x50)
    TMap<FName, UColorProvider*> ColorParameters;                                     // 0x01F8 (size: 0x50)

    void IsProxyRequiredBP();
    void GetActionColor();
    void GetDisplayName();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_SetFXParam(int32 EntryPoint);
}; // Size: 0x248

#endif
