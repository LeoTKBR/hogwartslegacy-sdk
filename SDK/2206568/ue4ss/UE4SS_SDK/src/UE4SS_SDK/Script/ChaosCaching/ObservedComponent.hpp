#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentReference.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FObservedComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FObservedComponent& operator=(const FObservedComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CacheName{}; // 0x0
        FComponentReference ComponentRef{}; // 0x8
        bool bIsSimulating{}; // 0x30
        uint8 padding_1[0xBF]{}; // 0x31

        // Functions.
    };


}
