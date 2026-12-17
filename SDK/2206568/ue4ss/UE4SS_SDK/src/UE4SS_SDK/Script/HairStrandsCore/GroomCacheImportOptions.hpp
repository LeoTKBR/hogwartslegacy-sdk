#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/GroomCacheImportSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomCacheImportOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGroomCacheImportSettings ImportSettings{}; // 0x28

        // Functions.
    };


}
