#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBaseArchitectMonolithicAsset_AssetProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FBaseArchitectMonolithicAsset_AssetProxy& operator=(const FBaseArchitectMonolithicAsset_AssetProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AssetName{}; // 0x0
        float Probability{}; // 0x8

        // Functions.
    };


}
