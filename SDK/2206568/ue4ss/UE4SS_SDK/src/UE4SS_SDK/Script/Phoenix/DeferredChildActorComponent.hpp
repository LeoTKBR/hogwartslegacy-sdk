#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ChildActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UDeferredChildActorComponent : public WSDK::UChildActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnDeferredChildActorSpawned{}; // 0x250
        uint8 padding_1[0x10]{}; // 0x260

        // Functions.
    };


}
