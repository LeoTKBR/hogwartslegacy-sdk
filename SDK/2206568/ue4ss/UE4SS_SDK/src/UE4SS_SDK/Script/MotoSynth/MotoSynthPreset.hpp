#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MotoSynth/MotoSynthRuntimeSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMotoSynthPreset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMotoSynthRuntimeSettings Settings{}; // 0x28

        // Functions.
    };


}
