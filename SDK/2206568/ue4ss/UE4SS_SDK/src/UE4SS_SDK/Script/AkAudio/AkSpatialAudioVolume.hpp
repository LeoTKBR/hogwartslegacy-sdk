#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class UAkLateReverbComponent;
    class UAkRoomComponent;
    class UAkSurfaceReflectorSetComponent;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AAkSpatialAudioVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        UAkSurfaceReflectorSetComponent* SurfaceReflectorSet{}; // 0x280
        UAkLateReverbComponent* LateReverb{}; // 0x288
        UAkRoomComponent* Room{}; // 0x290

        // Functions.
    };


}
