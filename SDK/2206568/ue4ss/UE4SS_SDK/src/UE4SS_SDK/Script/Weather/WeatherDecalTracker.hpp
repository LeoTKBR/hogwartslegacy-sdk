#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AFullScreenWeatherDecalActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalTracker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x28
        AFullScreenWeatherDecalActor* DecalActor{}; // 0x30
        FVector BasePosition{}; // 0x38
        float ZOffset{}; // 0x44
        float SleepUntil{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
