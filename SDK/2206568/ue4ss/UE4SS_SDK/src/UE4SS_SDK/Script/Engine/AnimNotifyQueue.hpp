#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyArray.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEventReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNotifyQueue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FAnimNotifyQueue& operator=(const FAnimNotifyQueue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        TArray<FAnimNotifyEventReference> AnimNotifies{}; // 0x10
        TMap<FName, FAnimNotifyArray> UnfilteredMontageAnimNotifies{}; // 0x20

        // Functions.
    };


}
