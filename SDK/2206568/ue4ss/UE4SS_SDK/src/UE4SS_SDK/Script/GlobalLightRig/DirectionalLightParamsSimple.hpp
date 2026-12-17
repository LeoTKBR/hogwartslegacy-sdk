#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShafts.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsSimple : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightBasicParameters Basic{}; // 0x28
        FDirectionalLightAdvancedParameters Advanced{}; // 0x4C
        FDirectionalLightShafts LightShafts{}; // 0x8C
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
