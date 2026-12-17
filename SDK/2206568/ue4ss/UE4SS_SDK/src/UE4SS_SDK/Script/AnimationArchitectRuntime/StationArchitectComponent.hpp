#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectComponent.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/StationArchitectAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStationArchitectAsset;

    // Super Size: 0x1A8
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationArchitectComponent : public WSDK::UBaseArchitectComponent
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UStationArchitectAsset>> HardSceneRigAssets{}; // 0x1A8

        // Functions.
    };


}
