#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDisillusionmentData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDisillusionmentData& operator=(const FDisillusionmentData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* EffectMat{}; // 0x0
        TArray<UMultiFX2_Base*> DisillusionmentFX2{}; // 0x8
        uint8 padding_1[0x10]{}; // 0x18

        // Functions.
    };


}
