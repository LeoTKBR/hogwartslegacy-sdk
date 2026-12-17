#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_IsPositionNearNavMesh : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector LocationKey{}; // 0x68
        float MaxDistanceToNavMesh{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
