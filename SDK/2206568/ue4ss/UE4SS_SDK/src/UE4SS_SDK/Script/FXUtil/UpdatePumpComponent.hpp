#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/FXUtil/EUpdatePumpComponentMode.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUpdatePumpComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        EUpdatePumpComponentMode UpdatePumpMode{}; // 0xD0
        bool bSuspend{}; // 0xD1
        uint8 padding_1[0x16]{}; // 0xD2

        // Functions.
    };


}
