#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameterScalar.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameterVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCachedMIDParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCachedMIDParameters& operator=(const FCachedMIDParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCachedMIDParameterScalar> Scalars{}; // 0x0
        TArray<FCachedMIDParameterVector> Vectors{}; // 0x10

        // Functions.
    };


}
