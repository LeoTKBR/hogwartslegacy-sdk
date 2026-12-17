#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingGroupStrategy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingPermutationStrategy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingStrategiesSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMaterialPermuterLoadingStrategiesSetup& operator=(const FMaterialPermuterLoadingStrategiesSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMaterialPermuterLoadingGroupStrategy> GroupStrategies{}; // 0x0
        TArray<FMaterialPermuterLoadingPermutationStrategy> PermutationStrategies{}; // 0x10
        FMaterialPermuterLoadingStrategy DefaultStrategy{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x34
        TArray<TSoftObjectPtr<UMaterialInterface>> ManualPreloads{}; // 0x38
        EMaterialPermuterLoadingPriority ManualPreloadPriority{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
