#ifndef UE4SS_SDK_AvaRenderTech_HPP
#define UE4SS_SDK_AvaRenderTech_HPP

struct FCachedMIDParameter
{
    FName Parameter;                                                                  // 0x0000 (size: 0x8)
    int32 Index;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCachedMIDParameterScalar : public FCachedMIDParameter
{
    float Value;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FCachedMIDParameterVector : public FCachedMIDParameter
{
    FLinearColor Value;                                                               // 0x000C (size: 0x10)

}; // Size: 0x1C

struct FCachedMIDParameters
{
    TArray<FCachedMIDParameterScalar> Scalars;                                        // 0x0000 (size: 0x10)
    TArray<FCachedMIDParameterVector> Vectors;                                        // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCachedMIDParametersSet
{
    TMap<TWeakObjectPtr<class UMaterialInstanceDynamic>, FCachedMIDParameters> MIDMap; // 0x0000 (size: 0x50)

}; // Size: 0x50

class ALandscapeDummyCamera : public AActor
{
}; // Size: 0x248

#endif
