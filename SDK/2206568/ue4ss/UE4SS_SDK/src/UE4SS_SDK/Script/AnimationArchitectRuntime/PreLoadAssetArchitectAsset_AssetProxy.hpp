#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset_AssetProxy.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPreLoadAssetArchitectAsset_AssetProxy : public WSDK::FBaseArchitectAsset_AssetProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPreLoadAssetArchitectAsset_AssetProxy& operator=(const FPreLoadAssetArchitectAsset_AssetProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* ObjectAsset{}; // 0x10
        float Probability{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
