#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyCached.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterKeyCache
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMaterialPermuterKeyCache& operator=(const FMaterialPermuterKeyCache& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FMaterialPermuterKey> Map{}; // 0x0
        TArray<FMaterialPermuterKeyCached> Cache{}; // 0x50
        bool bSorted{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
