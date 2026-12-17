#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairLODSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupsLOD
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FHairGroupsLOD& operator=(const FHairGroupsLOD& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FHairLODSettings> LODs{}; // 0x0
        float ClusterWorldSize{}; // 0x10
        float ClusterScreenSizeScale{}; // 0x14

        // Functions.
    };


}
