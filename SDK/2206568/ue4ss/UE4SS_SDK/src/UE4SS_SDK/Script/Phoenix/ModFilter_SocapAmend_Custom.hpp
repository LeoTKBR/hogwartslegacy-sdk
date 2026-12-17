#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EValueComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/MODFilter_SocapAmend_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocapAmendInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialReasoningComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticsComparison.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_SocapAmend_Custom : public WSDK::UMODFilter_SocapAmend_Base
    {
    public:
        // Properties.
        bool bUseValueFilter{}; // 0x30
        EValueComparison ComparisonOperator{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        int32 ComparisonValue{}; // 0x34
        bool bUseSocialReasoningFilter{}; // 0x38
        FSocialReasoningComparison SocialReasoningFilter{}; // 0x39
        bool bUseSocialSemanticsFilter{}; // 0x3A
        uint8 padding_2[0x1]{}; // 0x3B
        FSocialSemanticsComparison SocialSemanticsFilter{}; // 0x3C
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
        bool BlueprintPassesSocapFilter(UObject* InTargetObject, FSocapAmendInfo& SocapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModFilter_SocapAmend_Custom:BlueprintPassesSocapFilter", 57)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocapInfo, FSocapAmendInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
    };


}
