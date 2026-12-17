#ifndef UE4SS_SDK_BP_FS_SpellImpact_HPP
#define UE4SS_SDK_BP_FS_SpellImpact_HPP

class ABP_FS_SpellImpact_C : public AFieldSystemActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class UCullingField* CullingField - Strain ;                                      // 0x0258 (size: 0x8)
    class URadialFalloff* RadialFalloff - Strain Culling;                             // 0x0260 (size: 0x8)
    class UStaticMeshComponent* Strain Volume;                                        // 0x0268 (size: 0x8)
    class URadialFalloff* RadialFalloff - Strain Magnitude;                           // 0x0270 (size: 0x8)
    class URadialFalloff* RadialFalloff - Culling Force;                              // 0x0278 (size: 0x8)
    class UCullingField* CullingField - Force;                                        // 0x0280 (size: 0x8)
    class UOperatorField* OperatorField - Force;                                      // 0x0288 (size: 0x8)
    class URadialVector* RadialVector - Force;                                        // 0x0290 (size: 0x8)
    class UOperatorField* OperatorField - Force Noise;                                // 0x0298 (size: 0x8)
    class UNoiseField* NoiseField - Force;                                            // 0x02A0 (size: 0x8)
    class URadialFalloff* RadialFalloff - Force Magnitude;                            // 0x02A8 (size: 0x8)
    bool DemolitionActive?;                                                           // 0x02B0 (size: 0x1)
    float Delay;                                                                      // 0x02B4 (size: 0x4)
    float Strain Radius;                                                              // 0x02B8 (size: 0x4)
    float Strain Magnitude;                                                           // 0x02BC (size: 0x4)
    float Push Magnitude;                                                             // 0x02C0 (size: 0x4)
    FLinearColor Deactivated;                                                         // 0x02C4 (size: 0x10)
    float Push Noise Min;                                                             // 0x02D4 (size: 0x4)
    float Push Noise Max;                                                             // 0x02D8 (size: 0x4)
    bool Is Debug?;                                                                   // 0x02DC (size: 0x1)
    bool Destroy Node After Strike?;                                                  // 0x02DD (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FS_SpellImpact(int32 EntryPoint);
}; // Size: 0x2DE

#endif
