#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlackboardBase.hpp>
#include <UE4SS_SDK/Script/AIModule/FAIDistanceType.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_IsAtLocation : public WSDK::UBTDecorator_BlackboardBase
    {
    public:
        // Properties.
        float AcceptableRadius{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94
        FAIDataProviderFloatValue ParametrizedAcceptableRadius{}; // 0x98
        FAIDistanceType GeometricDistanceType{}; // 0xD0
        uint8 padding_2[0x3]{}; // 0xD1
        uint8 bUseParametrizedRadius : 1{}; // 0xD4 (0x1)
        uint8 bUseNavAgentGoalLocation : 1{}; // 0xD4 (0x2)
        uint8 bPathFindingBasedTest : 1{}; // 0xD4 (0x4)
        uint8 padding_3[0x3]{}; // 0xD5

        // Functions.
    };


}
