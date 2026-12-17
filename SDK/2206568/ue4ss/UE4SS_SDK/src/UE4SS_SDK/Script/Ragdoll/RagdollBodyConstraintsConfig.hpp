#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollBodyConstraintsConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRagdollBodyConstraintsConfig& operator=(const FRagdollBodyConstraintsConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<FName> ConstrainedBodies{}; // 0x0
        float EaseInDuration{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
