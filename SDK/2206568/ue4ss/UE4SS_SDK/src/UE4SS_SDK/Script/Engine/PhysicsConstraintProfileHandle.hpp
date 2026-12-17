#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintProfileProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicsConstraintProfileHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FPhysicsConstraintProfileHandle& operator=(const FPhysicsConstraintProfileHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConstraintProfileProperties ProfileProperties{}; // 0x0
        FName ProfileName{}; // 0x118

        // Functions.
    };


}
