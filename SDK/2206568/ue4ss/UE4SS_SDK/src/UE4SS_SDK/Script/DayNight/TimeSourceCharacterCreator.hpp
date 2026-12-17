#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceVolume.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceCharacterCreator : public WSDK::UTimeSourceVolume
    {
    public:
        // Properties.
        FDateInput BaseDate{}; // 0x28
        float Time{}; // 0x34

        // Functions.
        static void SetPreviewTime(float globalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceCharacterCreator:SetPreviewTime", 4)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeSourceCharacterCreator")
            UE_COPY_PROPERTY_CUSTOM(globalTime, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PreviewDisabled(bool& Disabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceCharacterCreator:PreviewDisabled", 1)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeSourceCharacterCreator")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Disabled, bool, 0x0)
        }
        static void GetPreviewTime(float& globalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceCharacterCreator:GetPreviewTime", 4)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeSourceCharacterCreator")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(globalTime, float, 0x0)
        }
        void EditorForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceCharacterCreator:EditorForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
        static void DisablePreview()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceCharacterCreator:DisablePreview", 0)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeSourceCharacterCreator")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
