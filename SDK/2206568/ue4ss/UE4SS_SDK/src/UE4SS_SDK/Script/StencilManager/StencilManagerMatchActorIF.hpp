#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMatchActor.hpp>

namespace WSDK
{
    class UStencilManagerMatchActor;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerMatchActorIF : public WSDK::UStencilManagerMatchActor
    {
    public:
        // Properties.
        UStencilManagerMatchActor* Expression{}; // 0x28
        UStencilManagerMatchActor* ExpressionTrue{}; // 0x30
        UStencilManagerMatchActor* ExpressionFalse{}; // 0x38

        // Functions.
    };


}
