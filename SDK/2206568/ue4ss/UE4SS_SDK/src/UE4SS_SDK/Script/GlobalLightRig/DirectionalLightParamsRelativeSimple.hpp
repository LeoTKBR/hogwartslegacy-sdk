#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsRelative.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsRelativeSimple : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightBasicParametersRelative Basic{}; // 0x28
        FDirectionalLightShaftsRelative LightShafts{}; // 0xF8

        // Functions.
    };


}
