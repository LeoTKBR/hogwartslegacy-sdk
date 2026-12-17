#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset_Connection.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/InteractionArchitectAsset_AssetProxy.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/InteractionArchitectAsset_KeyValueGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInteractionArchitectAsset_Connection : public WSDK::FBaseArchitectAsset_Connection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FInteractionArchitectAsset_Connection& operator=(const FInteractionArchitectAsset_Connection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FInteractionArchitectAsset_KeyValueGroup> KeyValueGroups{}; // 0x0
        TArray<FInteractionArchitectAsset_AssetProxy> AssetProxies{}; // 0x10
        bool bIsAdditive{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
