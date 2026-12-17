#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockOnReticleType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ABiped_PlayerController;
    class UAkAudioEvent;
    class ULockTargetScreenInfo;
    class UUserWidget;

    // Super Size: 0x248
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API AActor_LockOnReticle : public WSDK::AActor
    {
    public:
        // Properties.
        float AimModeCircleGrowRate{}; // 0x248
        float AimModeCircleShrinkRate{}; // 0x24C
        float TargetingHorizontalStickAngle{}; // 0x250
        float TargetingVerticalStickAngle{}; // 0x254
        float FootprintRadius{}; // 0x258
        float StickInnerDeadZone{}; // 0x25C
        float StickOuterDeadZone{}; // 0x260
        float MaxStickFlickMag{}; // 0x264
        bool bFindNewTargetWhenLockonTargetLost{}; // 0x268
        bool bReleaseTargetWhenLockonGoesInvalid{}; // 0x269
        bool bFindNewTargetFromCenterOfScreen{}; // 0x26A
        bool bScaleFootprint{}; // 0x26B
        float MinCameraDistance{}; // 0x26C
        float MaxCameraDistance{}; // 0x270
        float MinFootprintScale{}; // 0x274
        float MaxFootprintScale{}; // 0x278
        uint8 padding_1[0x4]{}; // 0x27C
        UAkAudioEvent* LockOnToTargetSfx{}; // 0x280
        UAkAudioEvent* FlickToTargetSfx{}; // 0x288
        UAkAudioEvent* TargetReleasedSfx{}; // 0x290
        UAkAudioEvent* TargetSwitchedWhenCurrentTargetLostSfx{}; // 0x298
        TMap<uint32, ULockTargetScreenInfo*> LockTargetScreenInfoMap{}; // 0x2A0
        uint8 padding_2[0x18]{}; // 0x2F0
        TSubclassOf<UUserWidget> LockOnReticleOffScreenWidgetClass{}; // 0x308
        float StickResetTime{}; // 0x310
        uint8 padding_3[0x4]{}; // 0x314
        ABiped_PlayerController* BipedPlayerController{}; // 0x318
        uint8 padding_4[0x10]{}; // 0x320

        // Functions.
        void StickY(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Actor_LockOnReticle:StickY", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StickX(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Actor_LockOnReticle:StickX", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLockedOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Actor_LockOnReticle:IsLockedOn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ELockOnReticleType GetLockedOnType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Actor_LockOnReticle:GetLockedOnType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELockOnReticleType, 0x0)
        }
    };


}
