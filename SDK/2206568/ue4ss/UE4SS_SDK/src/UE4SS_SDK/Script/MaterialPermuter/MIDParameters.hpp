#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDScalarParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDTextureParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDVectorParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMIDParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMIDParameters& operator=(const FMIDParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMIDScalarParameter> Scalars{}; // 0x0
        TArray<FMIDVectorParameter> Vectors{}; // 0x10
        TArray<FMIDTextureParameter> Textures{}; // 0x20

        // Functions.
    };


}
