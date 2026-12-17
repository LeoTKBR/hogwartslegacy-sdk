#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingVolumeSet.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerBox;
    class ULevelStreamingDynamic;
    class UWorld;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AAvaShellVolumeSet : public WSDK::AAvaStreamingVolumeSet
    {
    public:
        // Properties.
        TSoftObjectPtr<UWorld> LevelToStream{}; // 0x268
        AActor* LevelPlacementActor{}; // 0x290
        ATriggerBox* VolumeToIntersectAgainsStreamingVolumes{}; // 0x298
        ULevelStreamingDynamic* LoadedLevel{}; // 0x2A0

        // Functions.
    };


}
