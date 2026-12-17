#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Landscape/ELandscapeLayerBlendType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLayerBlendInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLayerBlendInput& operator=(const FLayerBlendInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LayerName{}; // 0x0
        TEnumAsByte<ELandscapeLayerBlendType> BlendType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FExpressionInput LayerInput{}; // 0xC
        FExpressionInput HeightInput{}; // 0x20
        float PreviewWeight{}; // 0x34
        FVector ConstLayerInput{}; // 0x38
        float ConstHeightInput{}; // 0x44

        // Functions.
    };


}
