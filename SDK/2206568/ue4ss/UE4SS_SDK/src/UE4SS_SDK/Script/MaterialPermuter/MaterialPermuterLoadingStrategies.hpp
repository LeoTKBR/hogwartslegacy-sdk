#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingStrategies
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMaterialPermuterLoadingStrategies& operator=(const FMaterialPermuterLoadingStrategies& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FMaterialPermuterLoadingStrategy> Strategies{}; // 0x0
        FMaterialPermuterLoadingStrategy DefaultStrategy{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x64
        TArray<TSoftObjectPtr<UMaterialInterface>> ManualPreloads{}; // 0x68
        EMaterialPermuterLoadingPriority ManualPreloadPriority{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
