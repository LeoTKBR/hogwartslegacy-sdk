#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWetMaterial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWetMaterial& operator=(const FWetMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UMaterialInstanceDynamic> MaterialInstanceDynamic{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8

        // Functions.
    };


}
