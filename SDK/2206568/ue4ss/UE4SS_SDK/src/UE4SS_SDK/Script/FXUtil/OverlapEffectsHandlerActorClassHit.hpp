#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerMinimumSpeedBase.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerActorClassHit : public WSDK::UOverlapEffectsHandlerMinimumSpeedBase
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorClass{}; // 0x50
        TEnumAsByte<EPhysicalSurface> SurfaceType{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        TArray<UOverlapEffectsHandlerEffect*> Effects{}; // 0x80
        bool bUseSurfaceType{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
    };


}
