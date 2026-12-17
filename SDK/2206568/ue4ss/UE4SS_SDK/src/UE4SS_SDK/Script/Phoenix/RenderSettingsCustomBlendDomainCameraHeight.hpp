#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EWorldBaseHeightAffect.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsCustomBlendDomainCameraHeight : public WSDK::URenderSettingsCustomBlendDomain
    {
    public:
        // Properties.
        float StartHeightMeters{}; // 0x28
        float FullHeightMeters{}; // 0x2C
        EWorldBaseHeightAffect Base{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
