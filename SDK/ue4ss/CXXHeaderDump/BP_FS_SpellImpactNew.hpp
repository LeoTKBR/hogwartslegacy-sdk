#ifndef UE4SS_SDK_BP_FS_SpellImpactNew_HPP
#define UE4SS_SDK_BP_FS_SpellImpactNew_HPP

class ABP_FS_SpellImpactNew_C : public AFieldSystemActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class UCullingField* CullingField - LinearForce;                                  // 0x0258 (size: 0x8)
    class UOperatorField* OperatorField - LinearForce;                                // 0x0260 (size: 0x8)
    class UUniformVector* UniformVector - LinearForce;                                // 0x0268 (size: 0x8)
    class UCullingField* CullingField - Torque;                                       // 0x0270 (size: 0x8)
    class UOperatorField* OperatorField - TorqueB;                                    // 0x0278 (size: 0x8)
    class UOperatorField* OperatorField - TorqueA;                                    // 0x0280 (size: 0x8)
    class UUniformScalar* UniformScalar - Torque;                                     // 0x0288 (size: 0x8)
    class URandomVector* RandomVector - Torque;                                       // 0x0290 (size: 0x8)
    class UUniformVector* UniformVector - Torque;                                     // 0x0298 (size: 0x8)
    class UCullingField* CullingField - Strain ;                                      // 0x02A0 (size: 0x8)
    class URadialFalloff* RadialFalloff - Strain Culling;                             // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* Strain Volume;                                        // 0x02B0 (size: 0x8)
    class URadialFalloff* RadialFalloff - Strain Magnitude;                           // 0x02B8 (size: 0x8)
    class URadialFalloff* RadialFalloff - Culling Force;                              // 0x02C0 (size: 0x8)
    class UCullingField* CullingField - Force;                                        // 0x02C8 (size: 0x8)
    class UOperatorField* OperatorField - Force;                                      // 0x02D0 (size: 0x8)
    class URadialVector* RadialVector - Force;                                        // 0x02D8 (size: 0x8)
    class UOperatorField* OperatorField - Force Noise;                                // 0x02E0 (size: 0x8)
    class UNoiseField* NoiseField - Force;                                            // 0x02E8 (size: 0x8)
    class URadialFalloff* RadialFalloff - Force Magnitude;                            // 0x02F0 (size: 0x8)
    FVector Impact Direction;                                                         // 0x02F8 (size: 0xC)
    bool DemolitionActive?;                                                           // 0x0304 (size: 0x1)
    float Delay;                                                                      // 0x0308 (size: 0x4)
    float Strain Radius;                                                              // 0x030C (size: 0x4)
    float Strain Magnitude;                                                           // 0x0310 (size: 0x4)
    float Radial Push Magnitude;                                                      // 0x0314 (size: 0x4)
    FLinearColor Deactivated;                                                         // 0x0318 (size: 0x10)
    float Linear Push Magnitude;                                                      // 0x0328 (size: 0x4)
    float Push Noise Max;                                                             // 0x032C (size: 0x4)
    float Push Noise Min;                                                             // 0x0330 (size: 0x4)
    float Torque Magnitude;                                                           // 0x0334 (size: 0x4)
    FVector Torque Vector Override;                                                   // 0x0338 (size: 0xC)
    bool Is Debug?;                                                                   // 0x0344 (size: 0x1)
    bool Destroy Node After Strike?;                                                  // 0x0345 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FS_SpellImpactNew(int32 EntryPoint);
}; // Size: 0x346

#endif
