#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULevelStreaming;
    class UWorld;

    // Super Size: 0x280
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavStreamingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TSoftObjectPtr<UWorld> LevelToStream{}; // 0x280
        FVector AdditionalLocation{}; // 0x2A8
        FRotator AdditionalRotation{}; // 0x2B4
        TWeakObjectPtr<ULevelStreaming> StreamingLevel{}; // 0x2C0

        // Functions.
    };


}
