#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectionalLightParamsRelativeFull : public WSDK::UDirectionalLightParams
    {
    public:
        // Properties.
        FDirectionalLightParametersRelative Parameters{}; // 0x28

        // Functions.
    };


}
