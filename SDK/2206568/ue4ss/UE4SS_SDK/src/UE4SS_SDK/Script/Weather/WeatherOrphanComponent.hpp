#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xD0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherOrphanComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0xD0
        FBlendDomain BlendDomain{}; // 0xD8
        float TimeToLive{}; // 0x110
        float Age{}; // 0x114
        float BlendMultiplier{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C

        // Functions.
    };


}
