#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalarName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeScalarIndoorsOutdoorsInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FLerpVolumesScalarName Name{}; // 0x28
        float IndoorsValue{}; // 0x30
        float OutdoorsValue{}; // 0x34

        // Functions.
    };


}
