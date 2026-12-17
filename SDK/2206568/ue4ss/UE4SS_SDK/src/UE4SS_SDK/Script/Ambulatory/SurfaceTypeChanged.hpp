#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSurfaceTypeChanged
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FSurfaceTypeChanged& operator=(const FSurfaceTypeChanged& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EPhysicalSurface> LastSurfaceType{}; // 0x0
        TEnumAsByte<EPhysicalSurface> NewSurfaceType{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FVector normal{}; // 0x4
        float Friction{}; // 0x10

        // Functions.
    };


}
