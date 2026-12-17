#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TickFunction.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshComponentEndPhysicsTickFunction : public WSDK::FTickFunction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSkeletalMeshComponentEndPhysicsTickFunction& operator=(const FSkeletalMeshComponentEndPhysicsTickFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
    };


}
