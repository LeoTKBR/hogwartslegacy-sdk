#ifndef UE4SS_SDK_BP_SceneAction_FXSystem_HPP
#define UE4SS_SDK_BP_SceneAction_FXSystem_HPP

class UBP_SceneAction_FXSystem_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UFXSystemAsset* DefaultParticleSystem;                                      // 0x00B0 (size: 0x8)
    class UFXSystemComponent* FXComponent;                                            // 0x00B8 (size: 0x8)
    TArray<FFXOverride> ParticleSystemOverrides;                                      // 0x00C0 (size: 0x10)
    FName AttachPointName;                                                            // 0x00D0 (size: 0x8)
    FTransform Transform;                                                             // 0x00E0 (size: 0x30)
    TEnumAsByte<EAttachLocation::Type> LocationType;                                  // 0x0110 (size: 0x1)
    TEnumAsByte<E_ParticleCompletionMethod::Type> CompletionMethod;                   // 0x0111 (size: 0x1)
    TMap<FName, UBoolProvider*> BoolParameters;                                       // 0x0118 (size: 0x50)
    TMap<FName, UFloatProvider*> FloatParameters;                                     // 0x0168 (size: 0x50)
    TMap<FName, UTransformProvider*> VectorParameters;                                // 0x01B8 (size: 0x50)
    TMap<FName, UColorProvider*> ColorParameters;                                     // 0x0208 (size: 0x50)
    int32 Translucent Sort Priority;                                                  // 0x0258 (size: 0x4)

    void GetParticleSystem(class UFXSystemAsset*& ParticleSystem);
    void OnComplete();
    void SpawnFXSystem();
    void IsProxyRequiredBP();
    void IsInstant();
    void GetActionColor();
    void GetDisplayName();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnInstant(float Time, bool IsScrubbing);
    void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_FXSystem(int32 EntryPoint);
}; // Size: 0x25C

#endif
