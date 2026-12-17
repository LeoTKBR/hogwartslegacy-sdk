#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorLookAtBase.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLookAhead : public WSDK::UCameraStackBehaviorLookAtBase
    {
    public:
        // Properties.
        float TimeAhead{}; // 0x290
        float VelocityFilterHalflife{}; // 0x294
        float LocationFilterHalflife{}; // 0x298
        FCameraOptionName FollowCameraSpeedOptionName{}; // 0x29C
        bool bDrawDebug{}; // 0x2A4
        uint8 padding_1[0x5B]{}; // 0x2A5

        // Functions.
    };


}
