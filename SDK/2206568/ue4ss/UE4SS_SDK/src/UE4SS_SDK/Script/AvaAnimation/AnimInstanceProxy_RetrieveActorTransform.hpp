#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstanceProxy.hpp>

namespace WSDK
{
    // Super Size: 0x770
    // Size: 0x770 (unaligned: 0x770, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimInstanceProxy_RetrieveActorTransform : public WSDK::FAnimInstanceProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x770;
        }

        FAnimInstanceProxy_RetrieveActorTransform& operator=(const FAnimInstanceProxy_RetrieveActorTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
