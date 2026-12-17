#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapScalarParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTextureParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapVectorParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapParametersSimple
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMaterialSwapParametersSimple& operator=(const FMaterialSwapParametersSimple& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMaterialSwapScalarParameter> Scalars{}; // 0x0
        TArray<FMaterialSwapVectorParameter> Vectors{}; // 0x10
        TArray<FMaterialSwapTextureParameter> Textures{}; // 0x20

        // Functions.
    };


}
