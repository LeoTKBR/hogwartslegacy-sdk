#ifndef UE4SS_SDK_PerlinNoise_HPP
#define UE4SS_SDK_PerlinNoise_HPP

#include "PerlinNoise_enums.hpp"

struct FNoiseImage
{
    TArray<float> NoiseData;                                                          // 0x0000 (size: 0x10)
    int32 Width;                                                                      // 0x0010 (size: 0x4)
    int32 Height;                                                                     // 0x0014 (size: 0x4)
    float Min;                                                                        // 0x0018 (size: 0x4)
    float Max;                                                                        // 0x001C (size: 0x4)
    float InverseDynamicRange;                                                        // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FNoiseParams
{
    float Lumpiness;                                                                  // 0x0000 (size: 0x4)
    float Amplitude;                                                                  // 0x0004 (size: 0x4)
    float Seed;                                                                       // 0x0008 (size: 0x4)
    bool bTilable;                                                                    // 0x000C (size: 0x1)

}; // Size: 0x10

struct FNoiseParams2D
{
    float LumpinessX;                                                                 // 0x0000 (size: 0x4)
    float LumpinessY;                                                                 // 0x0004 (size: 0x4)
    float Amplitude;                                                                  // 0x0008 (size: 0x4)
    float Seed;                                                                       // 0x000C (size: 0x4)
    bool bTilable;                                                                    // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FNoiseParams3D
{
    float LumpinessX;                                                                 // 0x0000 (size: 0x4)
    float LumpinessY;                                                                 // 0x0004 (size: 0x4)
    float LumpinessZ;                                                                 // 0x0008 (size: 0x4)
    float Amplitude;                                                                  // 0x000C (size: 0x4)
    float Seed;                                                                       // 0x0010 (size: 0x4)
    bool bTilable;                                                                    // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FNoiseParams4D
{
    float LumpinessX;                                                                 // 0x0000 (size: 0x4)
    float LumpinessY;                                                                 // 0x0004 (size: 0x4)
    float LumpinessZ;                                                                 // 0x0008 (size: 0x4)
    float LumpinessW;                                                                 // 0x000C (size: 0x4)
    float Amplitude;                                                                  // 0x0010 (size: 0x4)
    float Seed;                                                                       // 0x0014 (size: 0x4)
    bool bTilable;                                                                    // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FNoiseTextureColor
{
    TArray<FColor> ColorData;                                                         // 0x0000 (size: 0x10)
    int32 Width;                                                                      // 0x0010 (size: 0x4)
    int32 Height;                                                                     // 0x0014 (size: 0x4)
    bool bLinearColor;                                                                // 0x0018 (size: 0x1)
    bool bWantMask;                                                                   // 0x0019 (size: 0x1)

}; // Size: 0x20

struct FNoiseTextureNormalMap
{
    TArray<FColor> ColorData;                                                         // 0x0000 (size: 0x10)
    int32 Width;                                                                      // 0x0010 (size: 0x4)
    int32 Height;                                                                     // 0x0014 (size: 0x4)
    bool bLinearColor;                                                                // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FOctaveNoiseParams
{
    int32 Octaves;                                                                    // 0x0000 (size: 0x4)
    EPerlinNoiseOctaveMode OctaveMode;                                                // 0x0004 (size: 0x1)
    float OctavePersistence;                                                          // 0x0008 (size: 0x4)
    float BaseFrequency;                                                              // 0x000C (size: 0x4)
    float Amplitude;                                                                  // 0x0010 (size: 0x4)
    float Seed;                                                                       // 0x0014 (size: 0x4)
    bool bTilable;                                                                    // 0x0018 (size: 0x1)

}; // Size: 0x1C

class UDynamicNoiseNormals : public UDynamicNoiseNormalsBase
{
    FNoiseParams2D NoiseParams;                                                       // 0x0058 (size: 0x14)
    float TimeFactor;                                                                 // 0x006C (size: 0x4)

}; // Size: 0x70

class UDynamicNoiseNormalsBase : public UDynamicNoiseTextureBase
{
    float NormalStrength;                                                             // 0x0050 (size: 0x4)
    bool bCurl;                                                                       // 0x0054 (size: 0x1)

}; // Size: 0x58

class UDynamicNoiseOctaveNormals : public UDynamicNoiseNormalsBase
{
    FOctaveNoiseParams NoiseParams;                                                   // 0x0058 (size: 0x1C)
    float TimeFactor;                                                                 // 0x0074 (size: 0x4)

}; // Size: 0x78

class UDynamicNoiseOctaveTexture : public UDynamicNoiseTextureColorBase
{
    FOctaveNoiseParams NoiseParams;                                                   // 0x0060 (size: 0x1C)
    float TimeFactor;                                                                 // 0x007C (size: 0x4)

}; // Size: 0x80

class UDynamicNoiseTexture : public UDynamicNoiseTextureColorBase
{
    FNoiseParams2D NoiseParams;                                                       // 0x0060 (size: 0x14)
    float TimeFactor;                                                                 // 0x0074 (size: 0x4)

}; // Size: 0x78

class UDynamicNoiseTextureBase : public UObject
{
    int32 Width;                                                                      // 0x0030 (size: 0x4)
    int32 Height;                                                                     // 0x0034 (size: 0x4)
    float UpdateInterval;                                                             // 0x0038 (size: 0x4)
    class UTexture2D* Texture;                                                        // 0x0040 (size: 0x8)
    float Age;                                                                        // 0x0048 (size: 0x4)
    float NextUpdate;                                                                 // 0x004C (size: 0x4)

    void GetDynamicTexture();
}; // Size: 0x50

class UDynamicNoiseTextureColorBase : public UDynamicNoiseTextureBase
{
    class UCurveLinearColor* Palette;                                                 // 0x0050 (size: 0x8)
    bool bWantMask;                                                                   // 0x0058 (size: 0x1)

}; // Size: 0x60

class UPerlinNoise : public UObject
{

    void SaveCurve(FSoftObjectPath Path, class UCurveFloat* Curve);
    void PerlinNoiseSeed();
    void MakeOctaveNoiseTex(class AActor* Owner, const FOctaveNoiseParams& Params, int32 Width, int32 Height, float SuperSample, class UCurveLinearColor* Palette, bool WantMask);
    void MakeOctaveNoiseNormalTex(class AActor* Owner, const FOctaveNoiseParams& Params, int32 Width, int32 Height, float Strength, bool Curl, float SuperSample);
    void MakeOctaveNoiseCurve(class AActor* Owner, float Duration, const FOctaveNoiseParams& Params, float SampleRate, float ErrorThreshold);
    void MakeNoiseTex(class AActor* Owner, const FNoiseParams2D& Params, int32 Width, int32 Height, float SuperSample, class UCurveLinearColor* Palette, bool WantMask);
    void MakeNoiseNormalTex(class AActor* Owner, const FNoiseParams2D& Params, int32 Width, int32 Height, float Strength, bool Curl, float SuperSample);
    void MakeNoiseNormalizedCurve(class AActor* Owner, float Duration, const FNoiseParams& Params, float SampleRate, float ErrorThreshold);
    void MakeNoiseCurve(class AActor* Owner, float Duration, const FNoiseParams& Params, float SampleRate, float ErrorThreshold);
    void GetOctaveNoise4D(FVector Pos, float Time, const FOctaveNoiseParams& Params, float& Noise);
    void GetOctaveNoise3D(FVector Pos, const FOctaveNoiseParams& Params, float& Noise);
    void GetOctaveNoise2D(FVector2D Pos, const FOctaveNoiseParams& Params, float& Noise);
    void GetOctaveNoise(float Time, const FOctaveNoiseParams& Params, float& Noise);
    void GetNoiseNormalized(float Time, const FNoiseParams& Params, float& Noise);
    void GetNoiseNormal3D(FVector Pos, const FNoiseParams& Params, FVector& normal, float inverseNormalStrength, float Epsilon);
    void GetNoiseNormal2D(FVector2D Pos, const FNoiseParams& Params, FVector& normal, float inverseNormalStrength, float Epsilon);
    void GetNoise4DAsymmetric(FVector Pos, float Time, const FNoiseParams4D& Params, float& Noise);
    void GetNoise4D(FVector Pos, float Time, const FNoiseParams& Params, float& Noise);
    void GetNoise3DAsymmetric(FVector Pos, const FNoiseParams3D& Params, float& Noise);
    void GetNoise3D(FVector Pos, const FNoiseParams& Params, float& Noise);
    void GetNoise2DAsymmetric(FVector2D Pos, const FNoiseParams2D& Params, float& Noise);
    void GetNoise2D(FVector2D Pos, const FNoiseParams& Params, float& Noise);
    void GetNoise(float Time, const FNoiseParams& Params, float& Noise);
    void GetCurlNoiseAsNormal(FVector2D Pos, const FNoiseParams& Params, FVector& Curl, float CurlEpsilon, float inverseNormalStrength);
    void GetCurlNoise3D(FVector Pos, const FNoiseParams& Params, FVector& Curl, float CurlEpsilon);
    void GetCurlNoise2D(FVector2D Pos, const FNoiseParams& Params, FVector2D& Curl, float CurlEpsilon);
    void ConstructDynamicNoiseTexture(class AActor* Owner, const FNoiseParams2D& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, class UCurveLinearColor* Palette, bool WantMask);
    void ConstructDynamicNoiseOctaveTexture(class AActor* Owner, const FOctaveNoiseParams& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, class UCurveLinearColor* Palette, bool WantMask);
    void ConstructDynamicNoiseOctaveNormals(class AActor* Owner, const FOctaveNoiseParams& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, float NormalStrength, bool Curl);
    void ConstructDynamicNoiseNormals(class AActor* Owner, const FNoiseParams2D& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, float NormalStrength, bool Curl);
}; // Size: 0x28

#endif
