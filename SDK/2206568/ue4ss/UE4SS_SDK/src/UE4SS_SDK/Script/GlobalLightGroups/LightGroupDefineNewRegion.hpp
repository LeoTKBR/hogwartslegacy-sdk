#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsRegionGroups.hpp>

namespace WSDK
{
    class ULightOnOffFXList;

    // Super Size: 0x280
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightGroupDefineNewRegion : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FGlobalLightGroupsRegionGroups RegionGroups{}; // 0x288
        ULightOnOffFXList* FXList{}; // 0x2B8
        float Priority{}; // 0x2C0
        bool bUnbounded{}; // 0x2C4
        uint8 padding_2[0x3]{}; // 0x2C5

        // Functions.
    };


}
