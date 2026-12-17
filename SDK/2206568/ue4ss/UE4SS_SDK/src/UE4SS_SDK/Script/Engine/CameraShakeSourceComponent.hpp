#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakeAttenuation.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraShakeSourceComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ECameraShakeAttenuation Attenuation{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        float InnerAttenuationRadius{}; // 0x21C
        float OuterAttenuationRadius{}; // 0x220
        uint8 padding_2[0x4]{}; // 0x224
        TSubclassOf<UCameraShakeBase> CameraShake{}; // 0x228
        bool bAutoStart{}; // 0x230
        uint8 padding_3[0xF]{}; // 0x231

        // Functions.
        void StopAllCameraShakesOfType(TSubclassOf<UCameraShakeBase> InCameraShake, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeSourceComponent:StopAllCameraShakesOfType", 9)
            UE_COPY_PROPERTY_CUSTOM(InCameraShake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopAllCameraShakes(bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeSourceComponent:StopAllCameraShakes", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartCameraShake(TSubclassOf<UCameraShakeBase> InCameraShake, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeSourceComponent:StartCameraShake", 28)
            UE_COPY_PROPERTY_CUSTOM(InCameraShake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x10, 0x8)
            UE_CALL_FUNCTION()
        }
        void Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeSourceComponent:Start", 0)
            UE_CALL_FUNCTION()
        }
        float GetAttenuationFactor(FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeSourceComponent:GetAttenuationFactor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
    };


}
