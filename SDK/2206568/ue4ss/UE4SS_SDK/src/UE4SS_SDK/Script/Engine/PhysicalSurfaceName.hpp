#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicalSurfaceName
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FPhysicalSurfaceName& operator=(const FPhysicalSurfaceName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EPhysicalSurface> Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4

        // Functions.
    };


}
