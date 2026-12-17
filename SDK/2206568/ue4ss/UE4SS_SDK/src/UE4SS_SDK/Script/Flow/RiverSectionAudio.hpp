#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Flow/RiverAudioPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ARiverSectionAudio : public WSDK::AActor
    {
    public:
        // Properties.
        bool bRelativeLocations{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        TArray<FRiverAudioPoint> AudioPoints{}; // 0x250
        UAkComponent* AkComponent{}; // 0x260
        FVector ClosestAudioLocation{}; // 0x268
        int32 ClosestIndex{}; // 0x274
        float CurrSpeedOfFlow{}; // 0x278
        uint8 padding_2[0x4]{}; // 0x27C

        // Functions.
    };


}
