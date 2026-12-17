#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingLevelVolumeComponentBase.hpp>

namespace WSDK
{
    class ATriggerBox;

    // Super Size: 0x290
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaShellVolumeComponent : public WSDK::UAvaStreamingLevelVolumeComponentBase
    {
    public:
        // Properties.
        ATriggerBox* VolumeToIntersectAgainsStreamingVolumes{}; // 0x290
        uint8 padding_1[0x8]{}; // 0x298

        // Functions.
    };


}
