#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/LightAdaptationComponent.hpp>

namespace WSDK
{
    // Super Size: 0x2D0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightAdaptationComponentAuto : public WSDK::ULightAdaptationComponent
    {
    public:
        // Properties.
        bool bDeepScanChildren{}; // 0x2D0
        uint8 padding_1[0xF]{}; // 0x2D1

        // Functions.
    };


}
