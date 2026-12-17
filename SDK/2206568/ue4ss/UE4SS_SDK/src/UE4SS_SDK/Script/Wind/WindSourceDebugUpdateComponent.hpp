#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindSourceDebugUpdateComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 UpdatesPerSecond{}; // 0xD0
        bool bOnlyTickAfterBeginPlay{}; // 0xD4
        uint8 padding_1[0x3]{}; // 0xD5

        // Functions.
    };


}
