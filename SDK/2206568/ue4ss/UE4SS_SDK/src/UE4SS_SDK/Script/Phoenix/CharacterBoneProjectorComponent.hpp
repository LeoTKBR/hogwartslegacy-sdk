#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UCharacterBoneProjector;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCharacterBoneProjectorComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UCharacterBoneProjector* Projector{}; // 0xD0
        bool bDebugDraw{}; // 0xD8
        uint8 padding_1[0x7]{}; // 0xD9

        // Functions.
    };


}
