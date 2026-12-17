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
    class RC_UE4SS_SDK_API UFXAdjustments_FindNearbyTargetInHeirarchy : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        TSubclassOf<AActor> ActorType{}; // 0x28
        bool bFailIfNotFound{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
