#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdapatationVolumeBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptation.hpp>

namespace WSDK
{
    // Super Size: 0x2D8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsEmissiveAdapatationVolume : public WSDK::ARenderSettingsEmissiveAdapatationVolumeBase
    {
    public:
        // Properties.
        FRenderSettingsEmissiveAdaptation EmissiveAdaptation{}; // 0x2D8

        // Functions.
    };


}
