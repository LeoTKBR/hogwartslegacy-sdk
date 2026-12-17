#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairBendConstraint.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairCollisionConstraint.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairStretchConstraint.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairMaterialConstraints
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D8;
        }

        FHairMaterialConstraints& operator=(const FHairMaterialConstraints& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHairBendConstraint BendConstraint{}; // 0x0
        FHairStretchConstraint StretchConstraint{}; // 0x98
        FHairCollisionConstraint CollisionConstraint{}; // 0x130

        // Functions.
    };


}
