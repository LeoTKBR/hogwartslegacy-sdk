#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithCADStitchingTechnique.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDatasmithTessellationOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDatasmithTessellationOptions& operator=(const FDatasmithTessellationOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ChordTolerance{}; // 0x0
        float MaxEdgeLength{}; // 0x4
        float NormalTolerance{}; // 0x8
        EDatasmithCADStitchingTechnique StitchingTechnique{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
