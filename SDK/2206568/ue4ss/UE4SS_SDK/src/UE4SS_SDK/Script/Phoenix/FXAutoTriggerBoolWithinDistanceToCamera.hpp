#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerBool.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerBoolWithinDistanceToCamera : public WSDK::UFXAutoTriggerBool
    {
    public:
        // Properties.
        float DistanceInMeters{}; // 0x28
        bool bInFrontOnly{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        float MaxCameraDistanceSquared{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
        void SetMaxCameraDistanceMeters(float MaxCameraDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerBoolWithinDistanceToCamera:SetMaxCameraDistanceMeters", 4)
            UE_COPY_PROPERTY_CUSTOM(MaxCameraDistanceMeters, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
