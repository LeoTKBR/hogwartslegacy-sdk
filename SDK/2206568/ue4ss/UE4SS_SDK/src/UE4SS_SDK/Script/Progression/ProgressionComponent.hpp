#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UPT_Progression;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UProgressionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UPT_Progression* m_progression{}; // 0xD0
        uint8 padding_1[0x50]{}; // 0xD8

        // Functions.
    };


}
