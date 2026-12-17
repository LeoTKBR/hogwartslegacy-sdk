#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackSplineType.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ACameraStackSplineActor;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackSplineActor : public WSDK::AActor
    {
    public:
        // Properties.
        ECameraStackSplineType SplineType{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        ACameraStackSplineActor* RailPairedSplineActor{}; // 0x250
        bool bUseDifferentSplineWhenStartingAtEnd{}; // 0x258
        uint8 padding_2[0x7]{}; // 0x259
        ACameraStackSplineActor* RailPairedSplineActorStartingAtEnd{}; // 0x260
        USplineComponent* SplineComponent{}; // 0x268

        // Functions.
    };


}
