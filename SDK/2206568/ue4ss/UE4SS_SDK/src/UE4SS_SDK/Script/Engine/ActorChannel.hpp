#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Channel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x68
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorChannel : public WSDK::UChannel
    {
    public:
        // Properties.
        AActor* Actor{}; // 0x68
        uint8 padding_1[0xE8]{}; // 0x70
        TArray<UObject*> CreateSubObjects{}; // 0x158
        uint8 padding_2[0x128]{}; // 0x168

        // Functions.
    };


}
