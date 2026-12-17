#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/CameraShakeBase.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/FOscillator.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/ROscillator.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/VOscillator.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APlayerCameraManager;
    class UCameraAnim;
    class UCameraAnimInst;
    class UCameraAnimationSequence;
    class UCameraShakeSourceComponent;
    class UMatineeCameraShake;
    class USequenceCameraShakePattern;

    // Super Size: 0xB0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMatineeCameraShake : public WSDK::UCameraShakeBase
    {
    public:
        // Properties.
        float OscillationDuration{}; // 0xA8
        float OscillationBlendInTime{}; // 0xAC
        float OscillationBlendOutTime{}; // 0xB0
        FROscillator RotOscillation{}; // 0xB4
        FVOscillator LocOscillation{}; // 0xD8
        FFOscillator FOVOscillation{}; // 0xFC
        float AnimPlayRate{}; // 0x108
        float AnimScale{}; // 0x10C
        float AnimBlendInTime{}; // 0x110
        float AnimBlendOutTime{}; // 0x114
        float RandomAnimSegmentDuration{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C
        UCameraAnim* Anim{}; // 0x120
        UCameraAnimationSequence* AnimSequence{}; // 0x128
        uint8 bRandomAnimSegment : 1{}; // 0x130 (0x1)
        uint8 padding_2 : 1{}; // 0x130 (0x2)
        uint8 padding_3 : 1{}; // 0x130 (0x4)
        uint8 padding_4 : 1{}; // 0x130 (0x8)
        uint8 padding_5 : 1{}; // 0x130 (0x10)
        uint8 padding_6 : 1{}; // 0x130 (0x20)
        uint8 padding_7 : 1{}; // 0x130 (0x40)
        uint8 padding_8 : 1{}; // 0x130 (0x80)
        uint8 padding_9[0x3]{}; // 0x131
        float OscillatorTimeRemaining{}; // 0x134
        UCameraAnimInst* AnimInst{}; // 0x138
        uint8 padding_10[0x40]{}; // 0x140
        USequenceCameraShakePattern* SequenceShakePattern{}; // 0x180
        uint8 padding_11[0x28]{}; // 0x188

        // Functions.
        static UMatineeCameraShake* StartMatineeCameraShakeFromSource(APlayerCameraManager* PlayerCameraManager, TSubclassOf<UMatineeCameraShake> ShakeClass, UCameraShakeSourceComponent* SourceComponent, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShake:StartMatineeCameraShakeFromSource", 56)
            UE_SET_STATIC_SELF("/Script/GameplayCameras.Default__MatineeCameraShake")
            UE_COPY_PROPERTY_CUSTOM(PlayerCameraManager, APlayerCameraManager*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShakeClass, TSubclassOf<UMatineeCameraShake>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x20, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMatineeCameraShake*, 0x30)
        }
        static UMatineeCameraShake* StartMatineeCameraShake(APlayerCameraManager* PlayerCameraManager, TSubclassOf<UMatineeCameraShake> ShakeClass, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShake:StartMatineeCameraShake", 48)
            UE_SET_STATIC_SELF("/Script/GameplayCameras.Default__MatineeCameraShake")
            UE_COPY_PROPERTY_CUSTOM(PlayerCameraManager, APlayerCameraManager*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShakeClass, TSubclassOf<UMatineeCameraShake>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x18, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMatineeCameraShake*, 0x28)
        }
        void ReceiveStopShake(bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShake:ReceiveStopShake", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceivePlayShake(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShake:ReceivePlayShake", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ReceiveIsFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShake:ReceiveIsFinished", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        // Function 'BlueprintUpdateCameraShake' omitted: a parameter or return type is not representable in this SDK.
    };


}
