#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAcknowledgementRuleType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAcknowledgementSpeakerType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAcknowledgementEnumsBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FName GetEAcknowledgementSpeakerTypeNameFromID(EAcknowledgementSpeakerType inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementEnumsBlueprintLibrary:GetEAcknowledgementSpeakerTypeNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, EAcknowledgementSpeakerType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static EAcknowledgementSpeakerType GetEAcknowledgementSpeakerTypeFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementEnumsBlueprintLibrary:GetEAcknowledgementSpeakerTypeFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EAcknowledgementSpeakerType, 0x8)
        }
        static FName GetEAcknowledgementRuleTypeNameFromID(EAcknowledgementRuleType inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementEnumsBlueprintLibrary:GetEAcknowledgementRuleTypeNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, EAcknowledgementRuleType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static EAcknowledgementRuleType GetEAcknowledgementRuleTypeFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementEnumsBlueprintLibrary:GetEAcknowledgementRuleTypeFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EAcknowledgementRuleType, 0x8)
        }
    };


}
