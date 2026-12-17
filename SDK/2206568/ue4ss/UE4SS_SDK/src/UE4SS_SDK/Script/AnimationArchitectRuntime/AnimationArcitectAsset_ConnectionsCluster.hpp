#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectAsset_Connection.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationArcitectAsset_ConnectionsCluster : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FAnimationArchitectAsset_Connection> ConnectionArray{}; // 0x28

        // Functions.
    };


}
