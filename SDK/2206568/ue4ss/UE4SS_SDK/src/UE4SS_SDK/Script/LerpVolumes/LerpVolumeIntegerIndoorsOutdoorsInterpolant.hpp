#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesIntegerName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeIntegerIndoorsOutdoorsInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FLerpVolumesIntegerName Name{}; // 0x28
        int32 IndoorsValue{}; // 0x30
        int32 OutdoorsValue{}; // 0x34

        // Functions.
    };


}
