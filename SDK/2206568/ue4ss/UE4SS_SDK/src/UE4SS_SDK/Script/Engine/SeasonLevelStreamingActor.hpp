#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULevelStreamingDynamic;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ASeasonLevelStreamingActor : public WSDK::AActor
    {
    public:
        // Properties.
        FString SummerLevelName{}; // 0x248
        FString FallLevelName{}; // 0x258
        FString WinterLevelName{}; // 0x268
        FString SpringLevelName{}; // 0x278
        ULevelStreamingDynamic* SeasonLevel{}; // 0x288

        // Functions.
    };


}
