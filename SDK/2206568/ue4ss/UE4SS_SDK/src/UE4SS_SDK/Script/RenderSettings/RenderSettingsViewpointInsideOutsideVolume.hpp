#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsViewpointVolumeBase.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsViewpointInsideOutsideVolume : public WSDK::ARenderSettingsViewpointVolumeBase
    {
    public:
        // Properties.
        float TargetViewpointLerp{}; // 0x290
        float InsideMaxDifference{}; // 0x294
        float InsideMinDifference{}; // 0x298
        float ViewpointLerp{}; // 0x29C

        // Functions.
    };


}
