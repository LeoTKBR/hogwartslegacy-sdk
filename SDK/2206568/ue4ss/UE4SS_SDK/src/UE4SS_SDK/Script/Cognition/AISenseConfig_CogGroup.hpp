#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/AISenseConfig_Cognition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_CogGroup;
    class UCogGroupDebug;
    class UCogGroupEvaluation;
    class UCogGroupEvaluation_SecondOrder;
    class UCogGroupFocusDirection;
    class UCogGroupPerceiverPoint;
    class UCogGroupTargetPoint;
    class UCogGroupUpDirection;

    // Super Size: 0x88
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_CogGroup : public WSDK::UAISenseConfig_Cognition
    {
    public:
        // Properties.
        TSubclassOf<UAISense_CogGroup> Implementation{}; // 0x88
        UCogGroupFocusDirection* FocusDirectionClass{}; // 0x90
        UCogGroupUpDirection* UpDirectionClass{}; // 0x98
        UCogGroupPerceiverPoint* PerceiverPointClass{}; // 0xA0
        float TraceRadius{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC
        UCogGroupTargetPoint* TargetPointClass{}; // 0xB0
        TArray<UCogGroupEvaluation*> TargetEvaluationArray{}; // 0xB8
        TArray<UCogGroupEvaluation_SecondOrder*> TargetEvaluationArray_SecondOrder{}; // 0xC8
        TArray<UCogGroupEvaluation*> BackgroundTargetEvaluationArray{}; // 0xD8
        float PriorityBase{}; // 0xE8
        bool bNormalizePriorityWeights{}; // 0xEC
        uint8 padding_2[0x3]{}; // 0xED
        float MinBufferDistance{}; // 0xF0
        float MaxBufferDistance{}; // 0xF4
        float MinReevaluationTime{}; // 0xF8
        uint8 padding_3[0x4]{}; // 0xFC
        UCogGroupDebug* DebugClass{}; // 0x100

        // Functions.
    };


}
