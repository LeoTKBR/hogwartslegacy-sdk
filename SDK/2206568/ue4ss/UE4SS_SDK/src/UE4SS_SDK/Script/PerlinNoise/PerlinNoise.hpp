#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams2D.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams3D.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams4D.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/OctaveNoiseParams.hpp>

namespace WSDK
{
    class AActor;
    class UCurveFloat;
    class UCurveLinearColor;
    class UDynamicNoiseNormals;
    class UDynamicNoiseOctaveNormals;
    class UDynamicNoiseOctaveTexture;
    class UDynamicNoiseTexture;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerlinNoise : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static UCurveFloat* SaveCurve(FSoftObjectPath Path, UCurveFloat* Curve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:SaveCurve", 40)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Path.AssetPathName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Path.SubPathString, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x20)
        }
        static float PerlinNoiseSeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:PerlinNoiseSeed", 4)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UTexture2D* MakeOctaveNoiseTex(AActor* Owner, FOctaveNoiseParams& Params, int32 Width, int32 Height, float SuperSample, UCurveLinearColor* Palette, bool WantMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeOctaveNoiseTex", 72)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SuperSample, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Palette, UCurveLinearColor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(WantMask, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x40)
        }
        static UTexture2D* MakeOctaveNoiseNormalTex(AActor* Owner, FOctaveNoiseParams& Params, int32 Width, int32 Height, float Strength, bool Curl, float SuperSample)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeOctaveNoiseNormalTex", 64)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Curl, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(SuperSample, float, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x38)
        }
        static UCurveFloat* MakeOctaveNoiseCurve(AActor* Owner, float Duration, FOctaveNoiseParams& Params, float SampleRate, float ErrorThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeOctaveNoiseCurve", 56)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SampleRate, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ErrorThreshold, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x30)
        }
        static UTexture2D* MakeNoiseTex(AActor* Owner, FNoiseParams2D& Params, int32 Width, int32 Height, float SuperSample, UCurveLinearColor* Palette, bool WantMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeNoiseTex", 64)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SuperSample, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Palette, UCurveLinearColor*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(WantMask, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams2D, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x38)
        }
        static UTexture2D* MakeNoiseNormalTex(AActor* Owner, FNoiseParams2D& Params, int32 Width, int32 Height, float Strength, bool Curl, float SuperSample)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeNoiseNormalTex", 56)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Curl, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SuperSample, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams2D, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x30)
        }
        static UCurveFloat* MakeNoiseNormalizedCurve(AActor* Owner, float Duration, FNoiseParams& Params, float SampleRate, float ErrorThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeNoiseNormalizedCurve", 48)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SampleRate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ErrorThreshold, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x28)
        }
        static UCurveFloat* MakeNoiseCurve(AActor* Owner, float Duration, FNoiseParams& Params, float SampleRate, float ErrorThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:MakeNoiseCurve", 48)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SampleRate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ErrorThreshold, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x28)
        }
        static void GetOctaveNoise4D(FVector Pos, float Time, FOctaveNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetOctaveNoise4D", 48)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x2C)
        }
        static void GetOctaveNoise3D(FVector Pos, FOctaveNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetOctaveNoise3D", 44)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x28)
        }
        static void GetOctaveNoise2D(FVector2D Pos, FOctaveNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetOctaveNoise2D", 40)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x24)
        }
        static void GetOctaveNoise(float Time, FOctaveNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetOctaveNoise", 36)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x20)
        }
        static void GetNoiseNormalized(float Time, FNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoiseNormalized", 24)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x14)
        }
        static void GetNoiseNormal3D(FVector Pos, FNoiseParams& Params, FVector& normal, float inverseNormalStrength, float Epsilon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoiseNormal3D", 48)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inverseNormalStrength, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Epsilon, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(normal, FVector, 0x1C)
        }
        static void GetNoiseNormal2D(FVector2D Pos, FNoiseParams& Params, FVector& normal, float inverseNormalStrength, float Epsilon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoiseNormal2D", 44)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(inverseNormalStrength, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Epsilon, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(normal, FVector, 0x18)
        }
        static void GetNoise4DAsymmetric(FVector Pos, float Time, FNoiseParams4D& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise4DAsymmetric", 48)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams4D, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x2C)
        }
        static void GetNoise4D(FVector Pos, float Time, FNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise4D", 36)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x20)
        }
        static void GetNoise3DAsymmetric(FVector Pos, FNoiseParams3D& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise3DAsymmetric", 40)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams3D, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x24)
        }
        static void GetNoise3D(FVector Pos, FNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise3D", 32)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x1C)
        }
        static void GetNoise2DAsymmetric(FVector2D Pos, FNoiseParams2D& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise2DAsymmetric", 32)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x1C)
        }
        static void GetNoise2D(FVector2D Pos, FNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise2D", 28)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x18)
        }
        static void GetNoise(float Time, FNoiseParams& Params, float& Noise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetNoise", 24)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Noise, float, 0x14)
        }
        static void GetCurlNoiseAsNormal(FVector2D Pos, FNoiseParams& Params, FVector& Curl, float CurlEpsilon, float inverseNormalStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetCurlNoiseAsNormal", 44)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CurlEpsilon, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(inverseNormalStrength, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Curl, FVector, 0x18)
        }
        static void GetCurlNoise3D(FVector Pos, FNoiseParams& Params, FVector& Curl, float CurlEpsilon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetCurlNoise3D", 44)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurlEpsilon, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Curl, FVector, 0x1C)
        }
        static void GetCurlNoise2D(FVector2D Pos, FNoiseParams& Params, FVector2D& Curl, float CurlEpsilon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:GetCurlNoise2D", 36)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Pos.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CurlEpsilon, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Curl, FVector2D, 0x18)
        }
        static UDynamicNoiseTexture* ConstructDynamicNoiseTexture(AActor* Owner, FNoiseParams2D& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, UCurveLinearColor* Palette, bool WantMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:ConstructDynamicNoiseTexture", 72)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(UpdateInterval, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Palette, UCurveLinearColor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(WantMask, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams2D, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UDynamicNoiseTexture*, 0x40)
        }
        static UDynamicNoiseOctaveTexture* ConstructDynamicNoiseOctaveTexture(AActor* Owner, FOctaveNoiseParams& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, UCurveLinearColor* Palette, bool WantMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:ConstructDynamicNoiseOctaveTexture", 80)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(UpdateInterval, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Palette, UCurveLinearColor*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(WantMask, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UDynamicNoiseOctaveTexture*, 0x48)
        }
        static UDynamicNoiseOctaveNormals* ConstructDynamicNoiseOctaveNormals(AActor* Owner, FOctaveNoiseParams& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, float NormalStrength, bool Curl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:ConstructDynamicNoiseOctaveNormals", 72)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(UpdateInterval, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(NormalStrength, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(Curl, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FOctaveNoiseParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UDynamicNoiseOctaveNormals*, 0x40)
        }
        static UDynamicNoiseNormals* ConstructDynamicNoiseNormals(AActor* Owner, FNoiseParams2D& Params, float TimeFactor, int32 Width, int32 Height, float UpdateInterval, float NormalStrength, bool Curl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.PerlinNoise:ConstructDynamicNoiseNormals", 64)
            UE_SET_STATIC_SELF("/Script/PerlinNoise.Default__PerlinNoise")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(UpdateInterval, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NormalStrength, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Curl, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FNoiseParams2D, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UDynamicNoiseNormals*, 0x38)
        }
    };


}
