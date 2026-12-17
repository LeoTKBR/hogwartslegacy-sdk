#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/KnowledgeGainInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_GainKnowledge_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/ValueComparison.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_GainKnowledge_Custom : public WSDK::UModFilter_GainKnowledge_Base
    {
    public:
        // Properties.
        bool bUseCategoryFilter{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName CategoryFilter{}; // 0x34
        bool bUseKnowledgeActionFilter{}; // 0x3C
        TEnumAsByte<EKnowledgeAction> KnowledgeActionFilter{}; // 0x3D
        bool bUseCarrierSubtypeFilter{}; // 0x3E
        uint8 padding_2[0x1]{}; // 0x3F
        FName CarrierSubtypeFilter{}; // 0x40
        bool bUseSubjectFilter{}; // 0x48
        uint8 padding_3[0x3]{}; // 0x49
        FName SubjectFilter{}; // 0x4C
        bool bUseValueFilter{}; // 0x54
        uint8 padding_4[0x3]{}; // 0x55
        FValueComparison ValueFilter{}; // 0x58

        // Functions.
        bool BlueprintPassesKnowledgeGainFilter(UObject* InTargetObject, FKnowledgeGainInfo& KnowledgeGainInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModFilter_GainKnowledge_Custom:BlueprintPassesKnowledgeGainFilter", 49)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KnowledgeGainInfo, FKnowledgeGainInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
    };


}
