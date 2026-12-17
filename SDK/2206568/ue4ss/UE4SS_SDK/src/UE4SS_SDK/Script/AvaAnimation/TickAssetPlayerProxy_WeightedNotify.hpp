#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEventReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTickAssetPlayerProxy_WeightedNotify
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTickAssetPlayerProxy_WeightedNotify& operator=(const FTickAssetPlayerProxy_WeightedNotify& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FAnimNotifyEventReference> NotifyReferences{}; // 0x0
        float NotifyWeight{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
