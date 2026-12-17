#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkyLight.hpp>

namespace WSDK
{
    class UAREnvironmentCaptureProbe;

    // Super Size: 0x258
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API AARSkyLight : public WSDK::ASkyLight
    {
    public:
        // Properties.
        UAREnvironmentCaptureProbe* CaptureProbe{}; // 0x258
        uint8 padding_1[0x8]{}; // 0x260

        // Functions.
        void SetEnvironmentCaptureProbe(UAREnvironmentCaptureProbe* InCaptureProbe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSkyLight:SetEnvironmentCaptureProbe", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaptureProbe, UAREnvironmentCaptureProbe*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
