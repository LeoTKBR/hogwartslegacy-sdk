#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsOverrideSimple : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightBasicParametersOverride Basic{}; // 0x28
        FDirectionalLightShaftsOverride LightShafts{}; // 0x50

        // Functions.
    };


}
