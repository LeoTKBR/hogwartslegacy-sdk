#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightClusterComponentAuto.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimatedLightComponentBase : public WSDK::UAnimatedLightClusterComponentAuto
    {
    public:
        // Properties.
        float StartOffset{}; // 0x260
        float DurationScale{}; // 0x264
        uint8 bDeepScanChildren : 1{}; // 0x268 (0x1)
        uint8 bEnabled : 1{}; // 0x268 (0x2)
        uint8 RandomizeStartOffset : 1{}; // 0x268 (0x4)
        uint8 padding_1 : 1{}; // 0x268 (0x8)
        uint8 padding_2 : 1{}; // 0x268 (0x10)
        uint8 padding_3 : 1{}; // 0x268 (0x20)
        uint8 padding_4 : 1{}; // 0x268 (0x40)
        uint8 padding_5 : 1{}; // 0x268 (0x80)
        uint8 padding_6[0x3]{}; // 0x269
        float Time{}; // 0x26C

        // Functions.
        void IsAnimatedLightEnabled(bool& bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightComponentBase:IsAnimatedLightEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
        }
        void EnableAnimatedLight(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightComponentBase:EnableAnimatedLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableAnimatedLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightComponentBase:DisableAnimatedLight", 0)
            UE_CALL_FUNCTION()
        }
    };


}
