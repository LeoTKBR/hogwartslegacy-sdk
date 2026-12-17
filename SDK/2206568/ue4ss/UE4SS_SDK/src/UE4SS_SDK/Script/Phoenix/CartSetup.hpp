#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;
    class USceneComponent;
    class USplineComponent;
    class UTimelineComponent;

    // Super Size: 0x0
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCartSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x208;
        }

        FCartSetup& operator=(const FCartSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USplineComponent> Spline{}; // 0x0
        TSoftObjectPtr<USceneComponent> FrontLeftWheel{}; // 0x28
        TSoftObjectPtr<USceneComponent> FrontRightWheel{}; // 0x50
        TSoftObjectPtr<USceneComponent> BackLeftWheel{}; // 0x78
        TSoftObjectPtr<USceneComponent> BackRightWheel{}; // 0xA0
        TSoftObjectPtr<AActor> FrontSteering{}; // 0xC8
        TSoftObjectPtr<AActor> FrontAxel{}; // 0xF0
        TSoftObjectPtr<AActor> BackAxel{}; // 0x118
        TSoftObjectPtr<AActor> CartBodyActor{}; // 0x140
        TSoftObjectPtr<AActor> TailgateActor{}; // 0x168
        TSoftObjectPtr<AActor> FrontWheelsParent{}; // 0x190
        TSoftObjectPtr<AActor> BackWheelsParent{}; // 0x1B8
        UBoxComponent* SlowCartTriggerBox{}; // 0x1E0
        UBoxComponent* StopCartTriggerBox{}; // 0x1E8
        UTimelineComponent* TailGateTimeline{}; // 0x1F0
        float FrontWheelCircumference{}; // 0x1F8
        float BackWheelCircumference{}; // 0x1FC
        float CartLength{}; // 0x200
        float MaxSpeed{}; // 0x204

        // Functions.
    };


}
