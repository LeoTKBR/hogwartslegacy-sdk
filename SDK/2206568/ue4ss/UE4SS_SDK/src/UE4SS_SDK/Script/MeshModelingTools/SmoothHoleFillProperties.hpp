#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USmoothHoleFillProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bConstrainToHoleInterior{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        int32 RemeshingExteriorRegionWidth{}; // 0x64
        int32 SmoothingExteriorRegionWidth{}; // 0x68
        int32 SmoothingInteriorRegionWidth{}; // 0x6C
        float InteriorSmoothness{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74
        double FillDensityScalar{}; // 0x78
        bool bProjectDuringRemesh{}; // 0x80
        uint8 padding_3[0x7]{}; // 0x81

        // Functions.
    };


}
