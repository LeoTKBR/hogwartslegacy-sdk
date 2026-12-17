#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairAdvancedRenderingSettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGeometrySettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairShadowSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupsRendering
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FHairGroupsRendering& operator=(const FHairGroupsRendering& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MaterialSlotName{}; // 0x0
        UMaterialInterface* Material{}; // 0x8
        FHairGeometrySettings GeometrySettings{}; // 0x10
        FHairShadowSettings ShadowSettings{}; // 0x20
        FHairAdvancedRenderingSettings AdvancedSettings{}; // 0x2C
        uint8 padding_1[0x2]{}; // 0x2E

        // Functions.
    };


}
