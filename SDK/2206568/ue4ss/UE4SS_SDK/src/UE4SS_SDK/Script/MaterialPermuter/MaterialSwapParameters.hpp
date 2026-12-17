#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParametersSimple.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTransformedPosition.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTransformedVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapParameters : public WSDK::FMaterialSwapParametersSimple
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMaterialSwapParameters& operator=(const FMaterialSwapParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMaterialSwapTransformedPosition> TransformedPositions{}; // 0x30
        TArray<FMaterialSwapTransformedVector> TransformedVectors{}; // 0x40

        // Functions.
    };


}
