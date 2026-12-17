#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingModel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialInstanceBasePropertyOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMaterialInstanceBasePropertyOverrides& operator=(const FMaterialInstanceBasePropertyOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_OpacityMaskClipValue : 1{}; // 0x0 (0x1)
        uint8 bOverride_BlendMode : 1{}; // 0x0 (0x2)
        uint8 bOverride_ShadingModel : 1{}; // 0x0 (0x4)
        uint8 bOverride_DitheredLODTransition : 1{}; // 0x0 (0x8)
        uint8 bOverride_CastDynamicShadowAsMasked : 1{}; // 0x0 (0x10)
        uint8 bOverride_TwoSided : 1{}; // 0x0 (0x20)
        uint8 TwoSided : 1{}; // 0x0 (0x40)
        uint8 DitheredLODTransition : 1{}; // 0x0 (0x80)
        uint8 bCastDynamicShadowAsMasked : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        TEnumAsByte<EBlendMode> BlendMode{}; // 0x2
        TEnumAsByte<EMaterialShadingModel> ShadingModel{}; // 0x3
        float OpacityMaskClipValue{}; // 0x4

        // Functions.
    };


}
