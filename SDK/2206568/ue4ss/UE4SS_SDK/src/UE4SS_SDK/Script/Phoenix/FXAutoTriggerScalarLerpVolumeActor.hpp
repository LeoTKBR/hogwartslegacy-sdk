#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalar.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalarName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarLerpVolumeActor : public WSDK::UFXAutoTriggerScalar
    {
    public:
        // Properties.
        FLerpVolumesScalarName LerpVolumesScalar{}; // 0x28

        // Functions.
    };


}
