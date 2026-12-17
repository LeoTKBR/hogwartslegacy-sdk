#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMatchActor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UActorComponent;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerMatchActorHasComponent : public WSDK::UStencilManagerMatchActor
    {
    public:
        // Properties.
        TSoftClassPtr<UActorComponent> ComponentClass{}; // 0x28

        // Functions.
    };


}
