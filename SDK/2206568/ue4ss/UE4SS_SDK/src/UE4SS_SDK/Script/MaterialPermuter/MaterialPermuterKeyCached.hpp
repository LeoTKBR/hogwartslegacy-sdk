#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialPermuterKeyCached : public WSDK::FMaterialPermuterKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMaterialPermuterKeyCached& operator=(const FMaterialPermuterKeyCached& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CachedHash{}; // 0x10

        // Functions.
    };


}
