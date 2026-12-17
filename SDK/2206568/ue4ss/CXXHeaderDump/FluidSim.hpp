#ifndef UE4SS_SDK_FluidSim_HPP
#define UE4SS_SDK_FluidSim_HPP

struct FCompiledFluidSimParams
{
    FFluidSimParams Params;                                                           // 0x0000 (size: 0x88)
    class UTexture2D* ColorMap;                                                       // 0x0088 (size: 0x8)

}; // Size: 0x90

struct FFluidSimEmitterParams
{
    float EmitterMultiplier;                                                          // 0x0000 (size: 0x4)
    FVector4 EmitterDir;                                                              // 0x0010 (size: 0x10)
    float EmitterBias;                                                                // 0x0020 (size: 0x4)
    float MotionVectorStrength;                                                       // 0x0024 (size: 0x4)

}; // Size: 0x40

struct FFluidSimParams
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    bool DrawDebugBounds;                                                             // 0x0001 (size: 0x1)
    bool Optimize;                                                                    // 0x0002 (size: 0x1)
    float OptimizationThreshold;                                                      // 0x0004 (size: 0x4)
    FVector VolumeScale;                                                              // 0x0008 (size: 0xC)
    FVector ComputeDimensions;                                                        // 0x0014 (size: 0xC)
    class UCurveLinearColor* ColorCurve;                                              // 0x0020 (size: 0x8)
    float ColorCurveScale;                                                            // 0x0028 (size: 0x4)
    float ColorIntensity;                                                             // 0x002C (size: 0x4)
    bool FadeEdges;                                                                   // 0x0030 (size: 0x1)
    FVector BuoyancyGravity;                                                          // 0x0034 (size: 0xC)
    bool LocalSpaceBuoyancyGravity;                                                   // 0x0040 (size: 0x1)
    float MotionVectorStrength;                                                       // 0x0044 (size: 0x4)
    bool VolumeMotion;                                                                // 0x0048 (size: 0x1)
    float VelocityDissipation;                                                        // 0x004C (size: 0x4)
    float SourceDissipation;                                                          // 0x0050 (size: 0x4)
    float Vorticity;                                                                  // 0x0054 (size: 0x4)
    float VorticityTrails;                                                            // 0x0058 (size: 0x4)
    float TimeStep;                                                                   // 0x0064 (size: 0x4)
    int32 iterations;                                                                 // 0x0068 (size: 0x4)
    float Density;                                                                    // 0x006C (size: 0x4)
    bool SlowLighting;                                                                // 0x0071 (size: 0x1)
    float EdgeFadeScale;                                                              // 0x0074 (size: 0x4)
    float EdgeFadeBias;                                                               // 0x0078 (size: 0x4)

}; // Size: 0x88

class AFluidSimActor : public AActor
{
    class UFluidSimComponent* FluidSimComponent;                                      // 0x0248 (size: 0x8)
    class UFluidSimEmitterComponent* FluidSimEmitter;                                 // 0x0250 (size: 0x8)

}; // Size: 0x258

class UFluidSimBlueprintLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UFluidSimComponent : public USceneComponent
{
    FFluidSimParams FluidSimParams;                                                   // 0x0218 (size: 0x88)
    class UTexture2D* ColorMap;                                                       // 0x02A0 (size: 0x8)

    void SetVorticityTrails(float VorticityTrailsIn);
    void SetVorticity(float VorticityIn);
    void SetVolumeScale(FVector VolumeScaleIn);
    void SetVolumeMotion(bool VolumeMotionIn);
    void SetVelocityDissipation(float VelocityDissipationIn);
    void SetTimeStep(float TimeStepIn);
    void SetSourceDissipation(float SourceDissipationIn);
    void SetMotionVectorStrength(float MotionVectorStrengthIn);
    void SetFadeEdges(bool FadeEdgesIn);
    void SetEnabled(bool EnabledIn);
    void SetDrawDebugBounds(bool DrawDebugBoundsIn);
    void SetDensity(float DensityIn);
    void SetComputeDimensions(FVector ComputeDimensionsIn);
    void SetColorIntensity(float ColorIntensityIn);
    void SetColorCurveScale(float ColorCurveScaleIn);
    void SetColorCurve(class UCurveLinearColor* ColorCurveIn);
    void SetBuoyancyGravity(FVector BuoyancyGravityIn);
    void GetVorticityTrails();
    void GetVorticity();
    void GetVolumeScale();
    void GetVolumeMotion();
    void GetVelocityDissipation();
    void GetTimeStep();
    void GetMotionVectorStrength();
    void GetFadeEdges();
    void GetEnabled();
    void GetDrawDebugBounds();
    void GetDensity();
    void GetComputeDimensions();
    void GetColorIntensity();
    void GetColorCurveScale();
    void GetColorCurve();
    void GetBuoyancyGravity();
}; // Size: 0x2C0

class UFluidSimEmitterComponent : public UStaticMeshComponent
{
    FFluidSimEmitterParams EmitterParams;                                             // 0x0520 (size: 0x40)

    void SetMotionVectorStrength(float MotionVectorStrengthIn);
    void SetEmitterPos(const FVector4& EmitterPosIn);
    void SetEmitterMultiplier(float EmitterMultiplierIn);
    void SetEmitterDir(const FVector4& EmitterDirIn);
    void SetEmitterBias(float EmitterBiasIn);
    void GetMotionVectorStrength();
    void GetEmitterMultiplier();
    void GetEmitterDir();
    void GetEmitterBias();
}; // Size: 0x560

class UFluidSimRadialForceComponent : public USphereComponent
{
    float Force;                                                                      // 0x04A0 (size: 0x4)

    void SetRadialForce(float ForceIn);
    void GetRadialForce();
}; // Size: 0x4B0

class UVectorFieldFluidSim : public UVectorField
{
    int32 SizeX;                                                                      // 0x0048 (size: 0x4)
    int32 SizeY;                                                                      // 0x004C (size: 0x4)
    int32 SizeZ;                                                                      // 0x0050 (size: 0x4)

}; // Size: 0x60

class UVectorFieldFluidSimComponent : public UVectorFieldComponent
{
    class UVectorFieldFluidSim* FluidSimVectorField;                                  // 0x04F0 (size: 0x8)

}; // Size: 0x500

#endif
