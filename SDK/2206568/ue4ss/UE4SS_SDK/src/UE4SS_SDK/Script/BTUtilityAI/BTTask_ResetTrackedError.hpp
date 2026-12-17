#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/BTTask_ResetTrackedError_Base.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilityTrackedErrorType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_ResetTrackedError : public WSDK::UBTTask_ResetTrackedError_Base
    {
    public:
        // Properties.
        bool bUseName{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName ErrorName{}; // 0x74
        bool bUseAccessory{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        FBlackboardKeySelector AccessoryActorKey{}; // 0x80
        bool bUseType{}; // 0xA8
        EUtilityTrackedErrorType ErrorType{}; // 0xA9
        uint8 padding_3[0x6]{}; // 0xAA

        // Functions.
    };


}
