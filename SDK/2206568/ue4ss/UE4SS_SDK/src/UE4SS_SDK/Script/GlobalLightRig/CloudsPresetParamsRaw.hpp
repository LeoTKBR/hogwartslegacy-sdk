#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudsPresetParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsPresetParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudsPresetParamsRaw : public WSDK::UCloudsPresetParams
    {
    public:
        // Properties.
        FVolumetricCloudsPresetParameters Parameters{}; // 0x28

        // Functions.
    };


}
