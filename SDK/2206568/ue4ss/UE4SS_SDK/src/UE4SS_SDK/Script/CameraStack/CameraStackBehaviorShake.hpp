#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorShake : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRotator ShakeLimits{}; // 0x1B8
        FVector2D ShakeDelay{}; // 0x1C4
        float TraumaDuration{}; // 0x1CC
        float TraumaStart{}; // 0x1D0
        float TraumaPow{}; // 0x1D4
        float RepeatTraumaDelay{}; // 0x1D8
        bool bUsePerlinNoise{}; // 0x1DC
        bool bMaintainSeed{}; // 0x1DD
        bool bKeepAlive{}; // 0x1DE
        uint8 padding_1[0x21]{}; // 0x1DF

        // Functions.
        void AddTrauma(float InTrauma)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorShake:AddTrauma", 4)
            UE_COPY_PROPERTY_CUSTOM(InTrauma, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
