#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIGameOverReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionFailScreenBase : public WSDK::UScreen
    {
    public:
        // Properties.
        EUIGameOverReason MyReason{}; // 0x370
        uint8 padding_1[0x7]{}; // 0x371

        // Functions.
        void SetReason(EUIGameOverReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionFailScreenBase:SetReason", 1)
            UE_COPY_PROPERTY_CUSTOM(Reason, EUIGameOverReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDisplayText(FString& Title, FString& Description)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionFailScreenBase:SetDisplayText", 32)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void CannotAbandonQuest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionFailScreenBase:CannotAbandonQuest", 0)
            UE_CALL_FUNCTION()
        }
    };


}
