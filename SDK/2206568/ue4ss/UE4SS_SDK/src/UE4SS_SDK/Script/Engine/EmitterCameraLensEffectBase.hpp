#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Emitter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEmitterCameraLensEffectBase;
    class APlayerCameraManager;
    class UParticleSystem;

    // Super Size: 0x298
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API AEmitterCameraLensEffectBase : public WSDK::AEmitter
    {
    public:
        // Properties.
        UParticleSystem* PS_CameraEffect{}; // 0x298
        UParticleSystem* PS_CameraEffectNonExtremeContent{}; // 0x2A0
        APlayerCameraManager* BaseCamera{}; // 0x2A8
        FTransform RelativeTransform{}; // 0x2B0
        float BaseFOV{}; // 0x2E0
        uint8 bAllowMultipleInstances : 1{}; // 0x2E4 (0x1)
        uint8 bResetWhenRetriggered : 1{}; // 0x2E4 (0x2)
        uint8 padding_1 : 1{}; // 0x2E4 (0x4)
        uint8 padding_2 : 1{}; // 0x2E4 (0x8)
        uint8 padding_3 : 1{}; // 0x2E4 (0x10)
        uint8 padding_4 : 1{}; // 0x2E4 (0x20)
        uint8 padding_5 : 1{}; // 0x2E4 (0x40)
        uint8 padding_6 : 1{}; // 0x2E4 (0x80)
        uint8 padding_7[0x3]{}; // 0x2E5
        TArray<TSubclassOf<AEmitterCameraLensEffectBase>> EmittersToTreatAsSame{}; // 0x2E8
        float DistFromCamera{}; // 0x2F8
        uint8 padding_8[0x4]{}; // 0x2FC

        // Functions.
    };


}
