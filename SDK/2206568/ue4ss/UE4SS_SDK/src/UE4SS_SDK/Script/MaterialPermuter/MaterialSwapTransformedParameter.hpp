#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ETransformedParameterSource.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapCachedTransformSourceBone.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapCachedTransformSourceComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialSwapTransformedParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FMaterialSwapTransformedParameter& operator=(const FMaterialSwapTransformedParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FVector Value{}; // 0x8
        FName TransformSource{}; // 0x14
        ETransformedParameterSource TransformType{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        FMaterialSwapCachedTransformSourceBone CachedBone{}; // 0x20
        FMaterialSwapCachedTransformSourceComponent CachedComponent{}; // 0x2C

        // Functions.
    };


}
