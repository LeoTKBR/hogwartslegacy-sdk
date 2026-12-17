#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixBudgetedActor.hpp>

namespace WSDK
{
    class UObjectStateComponent;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AInteractiveObjectActor : public WSDK::APhoenixBudgetedActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268
        UObjectStateComponent* ObjectState{}; // 0x270
        uint8 padding_2[0x20]{}; // 0x278

        // Functions.
    };


}
