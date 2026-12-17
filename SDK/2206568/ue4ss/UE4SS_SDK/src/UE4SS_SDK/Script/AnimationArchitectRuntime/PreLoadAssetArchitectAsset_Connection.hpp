#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset_Connection.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/PreLoadAssetArchitectAsset_AssetProxy.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPreLoadAssetArchitectAsset_Connection : public WSDK::FBaseArchitectAsset_Connection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPreLoadAssetArchitectAsset_Connection& operator=(const FPreLoadAssetArchitectAsset_Connection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer GameplayTags{}; // 0x0
        TArray<FPreLoadAssetArchitectAsset_AssetProxy> AssetProxies{}; // 0x20

        // Functions.
    };


}
