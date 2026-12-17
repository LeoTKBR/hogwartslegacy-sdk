#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class ADynamicObjectVolume;
    class AEncounterVolume;

    // Super Size: 0x28
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatDOVCollection : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSet<ADynamicObjectVolume*> IncludedDynamicObjectVolumes{}; // 0x28
        TSet<AEncounterVolume*> IncludedEncounterVolumes{}; // 0x78
        TSet<ADynamicObjectVolume*> ExcludedDynamicObjectVolumes{}; // 0xC8
        TSet<AEncounterVolume*> ExcludedEncounterVolumes{}; // 0x118
        TSet<ADynamicObjectVolume*> ResolvedDOVCollection{}; // 0x168
        TSet<ADynamicObjectVolume*> UnrestrictedResolvedDOVCollection{}; // 0x1B8
        uint8 padding_1[0x8]{}; // 0x208

        // Functions.
    };


}
