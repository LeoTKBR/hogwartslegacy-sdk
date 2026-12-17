#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightDFAOParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyLightParamsOverrideDFAO : public WSDK::USkyLightParams
    {
    public:
        // Properties.
        FSkyLightDFAOParametersOverride DFAO{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
