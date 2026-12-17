#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerMinimumSpeedBase.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerInstancedFoliageHit : public WSDK::UOverlapEffectsHandlerMinimumSpeedBase
    {
    public:
        // Properties.
        TEnumAsByte<EPhysicalSurface> SurfaceType{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        TArray<UOverlapEffectsHandlerEffect*> Effects{}; // 0x58

        // Functions.
    };


}
