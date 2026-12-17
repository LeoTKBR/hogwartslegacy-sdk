#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/WorldObjectReference.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldActorReference : public WSDK::FWorldObjectReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWorldActorReference& operator=(const FWorldActorReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
