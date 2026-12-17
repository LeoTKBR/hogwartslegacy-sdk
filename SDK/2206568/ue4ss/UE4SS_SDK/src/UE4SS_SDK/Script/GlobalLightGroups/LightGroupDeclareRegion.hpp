#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsRegionName.hpp>

namespace WSDK
{
    class ULightOnOffFXList;

    // Super Size: 0x280
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightGroupDeclareRegion : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FGlobalLightGroupsRegionName RegionName{}; // 0x288
        ULightOnOffFXList* FXList{}; // 0x290
        float Priority{}; // 0x298
        bool bUnbounded{}; // 0x29C
        uint8 padding_2[0x3]{}; // 0x29D

        // Functions.
    };


}
