#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsOverrideFull : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightParametersOverride Parameters{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x114

        // Functions.
    };


}
