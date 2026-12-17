#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightCullingLightPhysicsParent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FLightCullingLightPhysicsParent& operator=(const FLightCullingLightPhysicsParent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UPrimitiveComponent> PhysicsParentPtr{}; // 0x0

        // Functions.
    };


}
