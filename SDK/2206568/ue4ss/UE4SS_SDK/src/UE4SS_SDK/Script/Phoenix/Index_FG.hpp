#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x3C8
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UIndex_FG : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x3C8

        // Functions.
        void OnSetSchoolPct(float OldPct, float NewPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Index_FG:OnSetSchoolPct", 8)
            UE_COPY_PROPERTY_CUSTOM(OldPct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnSetPlayerLevel(int32 NewLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Index_FG:OnSetPlayerLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetActionsPct(float OldPct, float NewPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Index_FG:OnSetActionsPct", 8)
            UE_COPY_PROPERTY_CUSTOM(OldPct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnGetAvailableAssignments(FString& DisplayText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Index_FG:OnGetAvailableAssignments", 16)
            UE_COPY_PROPERTY_CUSTOM(DisplayText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetAvailableAssignments()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Index_FG:GetAvailableAssignments", 0)
            UE_CALL_FUNCTION()
        }
    };


}
