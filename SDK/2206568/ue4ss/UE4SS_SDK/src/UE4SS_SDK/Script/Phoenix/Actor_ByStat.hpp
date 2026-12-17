#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActorByStat.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_ByStat : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FStatList Stat{}; // 0x40
        TArray<FActorByStat> Actors{}; // 0x48

        // Functions.
    };


}
