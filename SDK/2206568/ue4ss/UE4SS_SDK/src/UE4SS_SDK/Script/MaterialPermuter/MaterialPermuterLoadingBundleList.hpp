#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialPermuterLoadingBundle;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingBundleList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMaterialPermuterLoadingBundleList& operator=(const FMaterialPermuterLoadingBundleList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<UMaterialPermuterLoadingBundle>> Bundles{}; // 0x0
        TArray<TWeakObjectPtr<UMaterialPermuterLoadingBundle>> QueuedBundles{}; // 0x10
        TArray<TWeakObjectPtr<UMaterialPermuterLoadingBundle>> RemoveBundles{}; // 0x20
        bool bProcessing{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
