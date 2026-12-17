#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnNoiseEmitterComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 bAIPerceptionSystemCompatibilityMode : 1{}; // 0xD0 (0x1)
        uint8 padding_1 : 1{}; // 0xD0 (0x2)
        uint8 padding_2 : 1{}; // 0xD0 (0x4)
        uint8 padding_3 : 1{}; // 0xD0 (0x8)
        uint8 padding_4 : 1{}; // 0xD0 (0x10)
        uint8 padding_5 : 1{}; // 0xD0 (0x20)
        uint8 padding_6 : 1{}; // 0xD0 (0x40)
        uint8 padding_7 : 1{}; // 0xD0 (0x80)
        uint8 padding_8[0x3]{}; // 0xD1
        FVector LastRemoteNoisePosition{}; // 0xD4
        float NoiseLifetime{}; // 0xE0
        float LastRemoteNoiseVolume{}; // 0xE4
        float LastRemoteNoiseTime{}; // 0xE8
        float LastLocalNoiseVolume{}; // 0xEC
        float LastLocalNoiseTime{}; // 0xF0
        uint8 padding_9[0x4]{}; // 0xF4

        // Functions.
        void MakeNoise(AActor* NoiseMaker, float Loudness, FVector& NoiseLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnNoiseEmitterComponent:MakeNoise", 24)
            UE_COPY_PROPERTY_CUSTOM(NoiseMaker, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Loudness, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NoiseLocation, FVector, 0xC)
        }
    };


}
