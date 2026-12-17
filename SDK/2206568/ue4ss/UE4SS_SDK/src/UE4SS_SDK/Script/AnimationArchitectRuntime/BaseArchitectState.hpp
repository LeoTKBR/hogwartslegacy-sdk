#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectTransition.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseArchitectState : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UBaseArchitectAsset* StateAsset{}; // 0x30
        TArray<FBaseArchitectTransition> TransitionsTo{}; // 0x38

        // Functions.
    };


}
