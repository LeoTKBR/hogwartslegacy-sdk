#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UFoliageType_InstancedStaticMesh;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FObjectHabitatFoliageType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FObjectHabitatFoliageType& operator=(const FObjectHabitatFoliageType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UFoliageType_InstancedStaticMesh> FoliageType{}; // 0x0
        float MinFoliageDensity{}; // 0x8
        bool bRequired{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
