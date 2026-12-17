#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEncounterDuelTechniqueOverrideType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEncounterDuelTechniqueOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEncounterDuelTechniqueOverride& operator=(const FEncounterDuelTechniqueOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ID{}; // 0x0
        EEncounterDuelTechniqueOverrideType OverrideType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
