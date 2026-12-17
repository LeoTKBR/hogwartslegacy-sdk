#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ModulatorContinuousParams.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeModulatorContinuous : public WSDK::USoundNode
    {
    public:
        // Properties.
        FModulatorContinuousParams PitchModulationParams{}; // 0x48
        FModulatorContinuousParams VolumeModulationParams{}; // 0x68

        // Functions.
    };


}
