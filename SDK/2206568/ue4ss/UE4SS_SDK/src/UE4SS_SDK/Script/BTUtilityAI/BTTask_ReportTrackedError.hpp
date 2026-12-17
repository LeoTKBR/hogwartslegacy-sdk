#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTNodeResult.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilityTrackedErrorType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_ReportTrackedError : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bUseCurrentActionAsError{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName ErrorName{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C
        FBlackboardKeySelector AccessoryKey{}; // 0x80
        EUtilityTrackedErrorType ErrorType{}; // 0xA8
        bool bWaitForReset{}; // 0xA9
        uint8 padding_3[0x2]{}; // 0xAA
        float MinTimeout{}; // 0xAC
        bool bUseRangeTimeout{}; // 0xB0
        uint8 padding_4[0x3]{}; // 0xB1
        float MaxTimeout{}; // 0xB4
        TEnumAsByte<EBTNodeResult::Type> ReturnType{}; // 0xB8
        uint8 padding_5[0x7]{}; // 0xB9

        // Functions.
    };


}
