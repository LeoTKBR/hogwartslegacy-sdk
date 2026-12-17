#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalarName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeDistanceMetersInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FLerpVolumesScalarName Name{}; // 0x28

        // Functions.
    };


}
