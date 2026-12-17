#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/GroomConversionSettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsInterpolation.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomImportOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGroomConversionSettings ConversionSettings{}; // 0x28
        TArray<FHairGroupsInterpolation> InterpolationSettings{}; // 0x40

        // Functions.
    };


}
