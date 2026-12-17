#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/BTDecorator_IsTrackedErrorReported_Base.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilityTrackedErrorType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_IsTrackedErrorReported : public WSDK::UBTDecorator_IsTrackedErrorReported_Base
    {
    public:
        // Properties.
        bool bUseName{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        FName ErrorName{}; // 0x6C
        bool bUseAccessory{}; // 0x74
        uint8 padding_2[0x3]{}; // 0x75
        FBlackboardKeySelector AccessoryActorKey{}; // 0x78
        bool bUseType{}; // 0xA0
        EUtilityTrackedErrorType ErrorType{}; // 0xA1
        uint8 padding_3[0x6]{}; // 0xA2

        // Functions.
    };


}
