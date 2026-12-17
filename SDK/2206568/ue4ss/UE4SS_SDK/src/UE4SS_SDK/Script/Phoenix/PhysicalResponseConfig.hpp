#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x30
    // Size: 0x638 (unaligned: 0x638, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalResponseConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FRuntimeFloatCurve RotationCurve{}; // 0x30
        FRuntimeCurveVector AdditiveRotationCurve{}; // 0xB8
        bool bLockXRotation{}; // 0x240
        bool bLockYRotation{}; // 0x241
        bool bLockZRotation{}; // 0x242
        bool bLockXRotationPositive{}; // 0x243
        bool bLockXRotationNegative{}; // 0x244
        bool bLockYRotationPositive{}; // 0x245
        bool bLockYRotationNegative{}; // 0x246
        bool bLockZRotationPositive{}; // 0x247
        bool bLockZRotationNegative{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        FRuntimeFloatCurve TranslationCurve{}; // 0x250
        FRuntimeCurveVector AdditiveTranslationCurve{}; // 0x2D8
        bool bLockXTranslation{}; // 0x460
        bool bLockYTranslation{}; // 0x461
        bool bLockZTranslationUp{}; // 0x462
        bool bLockZTranslationDown{}; // 0x463
        uint8 padding_2[0x4]{}; // 0x464
        FRuntimeFloatCurve DistanceFalloff{}; // 0x468
        bool bScaleAdditive{}; // 0x4F0
        uint8 padding_3[0x3]{}; // 0x4F1
        FRotator RandomRotationRange{}; // 0x4F4
        FVector2D RandomMagnitudeFactor{}; // 0x500
        FVector2D RandomTimeFactor{}; // 0x508
        FRuntimeFloatCurve MagnitudeFromMass{}; // 0x510
        FRuntimeFloatCurve TimeFactorFromMass{}; // 0x598
        TArray<UAkAudioEvent*> AudioEvents{}; // 0x620
        float AudioMinScaleThreshold{}; // 0x630
        uint8 padding_4[0x4]{}; // 0x634

        // Functions.
    };


}
