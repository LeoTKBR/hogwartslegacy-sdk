#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USceneCaptureComponentCubeIncremental;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryPortalCaptureExit : public WSDK::AActor
    {
    public:
        // Properties.
        USceneCaptureComponentCubeIncremental* SceneCaptureComponent{}; // 0x248
        TArray<TSubclassOf<AActor>> HiddenActorClasses{}; // 0x250
        TArray<TWeakObjectPtr<AActor>> HiddenActorInstances{}; // 0x260

        // Functions.
    };


}
