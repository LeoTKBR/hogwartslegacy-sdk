#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectAsset_Connection.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArcitectAsset_ConnectionsCluster;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationArchitectAsset : public WSDK::UBaseArchitectAsset
    {
    public:
        // Properties.
        TArray<FAnimationArchitectAsset_Connection> ConnectionArray{}; // 0xD0
        UAnimationArcitectAsset_ConnectionsCluster* ConnectionsCluster{}; // 0xE0

        // Functions.
    };


}
