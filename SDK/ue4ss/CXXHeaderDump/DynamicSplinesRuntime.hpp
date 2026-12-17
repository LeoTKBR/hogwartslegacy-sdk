#ifndef UE4SS_SDK_DynamicSplinesRuntime_HPP
#define UE4SS_SDK_DynamicSplinesRuntime_HPP

#include "DynamicSplinesRuntime_enums.hpp"

struct FAttachmentKey
{
    class UDynamicSplineSet* ParentSplineSet;                                         // 0x0000 (size: 0x8)
    class UStaticMeshComponent* HostMesh;                                             // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FControlPoint
{
    FVector4 Position;                                                                // 0x0000 (size: 0x10)
    FVector4 normal;                                                                  // 0x0010 (size: 0x10)
    FVector4 ArriveTangent;                                                           // 0x0020 (size: 0x10)
    FVector4 LeaveTangent;                                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FDynamicSpline
{
    TArray<FControlPoint> ControlPoints;                                              // 0x0000 (size: 0x10)
    TArray<FNamedBoneInfluences> ControlPointInfluences;                              // 0x0010 (size: 0x10)
    TArray<float> Keys;                                                               // 0x0020 (size: 0x10)
    TArray<ESplineInterpMode> InterpModes;                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FDynamicSplineUsage
{
    int32 Index;                                                                      // 0x0000 (size: 0x4)
    uint8 UsageFlags;                                                                 // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FNamedBoneInfluences
{
    float Weights;                                                                    // 0x0000 (size: 0x30)
    FName Names;                                                                      // 0x0030 (size: 0x60)

}; // Size: 0x90

struct FSkinnedAttachmentKey
{
    class UDynamicSplineSet* ParentSplineSet;                                         // 0x0000 (size: 0x8)
    class USkeletalMeshComponent* HostMesh;                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

class UDynamicSkeletalSplineSet : public UDynamicSplineSet
{
    class USkeletalMesh* ReferenceMesh;                                               // 0x0048 (size: 0x8)

}; // Size: 0x50

class UDynamicSplineNDI : public UNiagaraDataInterface
{
    class AActor* HostActor;                                                          // 0x0038 (size: 0x8)
    class UDynamicSplineSet* SplineSet;                                               // 0x0040 (size: 0x8)
    FDynamicSplineUsage SplineUsage;                                                  // 0x0048 (size: 0x8)
    class USkeletalMeshComponent* ComputedSkeletalMesh;                               // 0x0050 (size: 0x8)
    class UStaticMeshComponent* ComputedStaticMesh;                                   // 0x0058 (size: 0x8)

}; // Size: 0x68

class UDynamicSplineSet : public UDataAsset
{
    TArray<FDynamicSpline> DynamicSplines;                                            // 0x0038 (size: 0x10)

}; // Size: 0x48

class UDynamicSplinesSubsystem : public UWorldSubsystem
{
}; // Size: 0x1C8

class UDynamicStaticMeshSplineSet : public UDynamicSplineSet
{
    class UStaticMesh* ReferenceMesh;                                                 // 0x0048 (size: 0x8)

}; // Size: 0x50

#endif
