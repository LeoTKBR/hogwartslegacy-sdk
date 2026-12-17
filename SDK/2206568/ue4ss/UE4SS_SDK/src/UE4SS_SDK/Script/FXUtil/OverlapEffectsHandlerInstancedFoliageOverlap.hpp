#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerMinimumSpeedBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerInstancedFoliageOverlap : public WSDK::UOverlapEffectsHandlerMinimumSpeedBase
    {
    public:
        // Properties.
        TArray<UOverlapEffectsHandlerEffect*> BeginEffects{}; // 0x50
        TArray<UOverlapEffectsHandlerEffect*> EndEffects{}; // 0x60

        // Functions.
    };


}
