#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMatchActor.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerMatchActorBounds : public WSDK::UStencilManagerMatchActor
    {
    public:
        // Properties.
        float Radius{}; // 0x28
        bool bIncludeChildActors{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
