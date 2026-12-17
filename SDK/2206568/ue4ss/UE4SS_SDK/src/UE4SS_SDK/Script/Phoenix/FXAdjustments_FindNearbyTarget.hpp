#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_FindNearbyTarget : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        TSubclassOf<AActor> ActorType{}; // 0x28
        float Range{}; // 0x30
        bool bFailIfNotFound{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
