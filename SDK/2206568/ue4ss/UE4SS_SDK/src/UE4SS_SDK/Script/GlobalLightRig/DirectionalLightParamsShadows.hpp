#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShadows.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsShadows : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightShadows Shadows{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
