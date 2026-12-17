#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDebugMapVolumeComponent;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ADebugMapVolumeActor : public WSDK::AActor
    {
    public:
        // Properties.
        FString VolumeId{}; // 0x248
        UMaterialInstanceDynamic* VolumeDynamicMaterial{}; // 0x258
        UMaterialInterface* VolumeMaterial{}; // 0x260
        UDebugMapVolumeComponent* DebugVolumeComponent{}; // 0x268

        // Functions.
    };


}
