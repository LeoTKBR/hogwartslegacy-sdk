#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraLookatTrackingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/CameraActor.hpp>

namespace WSDK
{
    class UCineCameraComponent;

    // Super Size: 0x870
    // Size: 0x8D0 (unaligned: 0x8D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ACineCameraActor : public WSDK::ACameraActor
    {
    public:
        // Properties.
        FCameraLookatTrackingSettings LookatTrackingSettings{}; // 0x870
        uint8 padding_1[0x10]{}; // 0x8C0

        // Functions.
        UCineCameraComponent* GetCineCameraComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraActor:GetCineCameraComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCineCameraComponent*, 0x0)
        }
    };


}
