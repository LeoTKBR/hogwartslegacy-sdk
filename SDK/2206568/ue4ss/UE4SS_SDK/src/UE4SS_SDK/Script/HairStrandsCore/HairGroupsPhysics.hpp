#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairExternalForces.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairMaterialConstraints.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairSolverSettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairStrandsParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupsPhysics
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C8;
        }

        FHairGroupsPhysics& operator=(const FHairGroupsPhysics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHairSolverSettings SolverSettings{}; // 0x0
        FHairExternalForces ExternalForces{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x54
        FHairMaterialConstraints MaterialConstraints{}; // 0x58
        FHairStrandsParameters StrandsParameters{}; // 0x230

        // Functions.
    };


}
