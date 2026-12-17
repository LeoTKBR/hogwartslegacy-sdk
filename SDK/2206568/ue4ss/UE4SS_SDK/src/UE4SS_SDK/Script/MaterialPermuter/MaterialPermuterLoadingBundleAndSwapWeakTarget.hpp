#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingBundleAndSwapType.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponentSettings.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingBundleAndSwapWeakTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMaterialPermuterLoadingBundleAndSwapWeakTarget& operator=(const FMaterialPermuterLoadingBundleAndSwapWeakTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<AActor>> ActorsToSwap{}; // 0x0
        FMaterialSwapParameters InitialParameters{}; // 0x10
        EMaterialPermuterLoadingBundleAndSwapType SwapType{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        FHardSwapBatchComponentSettings HardSwapBatchSettings{}; // 0x64

        // Functions.
    };


}
