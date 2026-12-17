#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleReplayTrackKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackParticleReplay : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        TArray<FParticleReplayTrackKey> TrackKeys{}; // 0x70

        // Functions.
    };


}
