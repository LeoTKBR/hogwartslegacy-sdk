#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FImpactEffectData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FImpactEffectData& operator=(const FImpactEffectData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMultiFX2_Base*> FX2{}; // 0x0
        EImpactTypes ChainedType{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
