#ifndef UE4SS_SDK_BP_ProbeDoorFade_component_HPP
#define UE4SS_SDK_BP_ProbeDoorFade_component_HPP

class UBP_ProbeDoorFade_component_C : public USceneComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0220 (size: 0x8)
    class APadlockDoor* Door component;                                               // 0x0228 (size: 0x8)
    class UWLightProbesVolumeComponent* Light Probes Volume Component;                // 0x0230 (size: 0x8)
    float Max Light Angle;                                                            // 0x0238 (size: 0x4)
    float Closed Rotation;                                                            // 0x023C (size: 0x4)
    float Float precision;                                                            // 0x0240 (size: 0x4)

    void Door close();
    void Door open();
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_ProbeDoorFade_component(int32 EntryPoint);
}; // Size: 0x244

#endif
