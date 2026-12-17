#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomGeometryType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairLODSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FHairLODSettings& operator=(const FHairLODSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float CurveDecimation{}; // 0x0
        float VertexDecimation{}; // 0x4
        float AngularThreshold{}; // 0x8
        float ScreenSize{}; // 0xC
        float ThicknessScale{}; // 0x10
        bool bVisible{}; // 0x14
        EGroomGeometryType GeometryType{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16

        // Functions.
    };


}
