#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UFoliageType;
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOverlapEffectsHandlerInstancedFoliageBVHTestEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FOverlapEffectsHandlerInstancedFoliageBVHTestEntry& operator=(const FOverlapEffectsHandlerInstancedFoliageBVHTestEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSoftObjectPtr<UFoliageType>> FoliageTypes{}; // 0x0
        TArray<UOverlapEffectsHandlerEffect*> Effects{}; // 0x10
        float ActorXYBoundsPercent{}; // 0x20
        float NextUpdate{}; // 0x24
        bool bReadyToTest{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
