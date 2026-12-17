#ifndef UE4SS_SDK_PathRuntime_HPP
#define UE4SS_SDK_PathRuntime_HPP

struct FLinearizedPath : public FLinearizedSpline
{
    TArray<FLinearizedPathSplineAux> PathPointAux;                                    // 0x0038 (size: 0x10)
    TArray<FLinearizedPathBorderPoint> NegBorderPoints;                               // 0x0048 (size: 0x10)
    TArray<FLinearizedPathBorderPoint> PosBorderPoints;                               // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FLinearizedPathBorderPoint
{
    FVector2D Position;                                                               // 0x0000 (size: 0x8)
    int32 FirstSplineIndex;                                                           // 0x0008 (size: 0x4)
    int32 LastSplineIndex;                                                            // 0x000C (size: 0x4)

}; // Size: 0x10

struct FLinearizedPathSplineAux
{
    int32 BorderIndex;                                                                // 0x0000 (size: 0x8)
    float BorderExtent;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLinearizedSpline
{
    bool IsLooped;                                                                    // 0x0000 (size: 0x1)
    TArray<FLinearizedSplinePoint> SplinePoints;                                      // 0x0008 (size: 0x10)
    float Length;                                                                     // 0x0018 (size: 0x4)
    FBox Bounds;                                                                      // 0x001C (size: 0x1C)

}; // Size: 0x38

struct FLinearizedSplinePoint
{
    FVector Position;                                                                 // 0x0000 (size: 0xC)
    float Distance;                                                                   // 0x000C (size: 0x4)
    float TangentOffset;                                                              // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FPathEditControl
{
    bool bMirrorExtent;                                                               // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FPathExtent
{
    float Neg;                                                                        // 0x0000 (size: 0x4)
    float Pos;                                                                        // 0x0004 (size: 0x4)

}; // Size: 0x8

class UPathComponent : public USplineComponent
{
    FLinearizedPath LinearizedPath;                                                   // 0x0578 (size: 0x68)
    int64 UUID;                                                                       // 0x05E0 (size: 0x8)
    TArray<float> ControlPointMap;                                                    // 0x05E8 (size: 0x10)

}; // Size: 0x600

#endif
