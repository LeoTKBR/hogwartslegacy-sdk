#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class AActor;
    class UTransformationOverlandComponent;

    // Super Size: 0x198
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransformedOverlandComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        AActor* OriginalActor{}; // 0x198
        UTransformationOverlandComponent* OriginalComponent{}; // 0x1A0
        uint8 padding_1[0x10]{}; // 0x1A8

        // Functions.
    };


}
