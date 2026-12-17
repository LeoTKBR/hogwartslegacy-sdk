#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerScriptingRange.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USequencerScriptingRangeExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetStartSeconds(FSequencerScriptingRange& Range, float Start)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:SetStartSeconds", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_COPY_PROPERTY_CUSTOM(Start, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static void SetStartFrame(FSequencerScriptingRange& Range, int32 Start)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:SetStartFrame", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_COPY_PROPERTY_CUSTOM(Start, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static void SetEndSeconds(FSequencerScriptingRange& Range, float End)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:SetEndSeconds", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_COPY_PROPERTY_CUSTOM(End, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static void SetEndFrame(FSequencerScriptingRange& Range, int32 End)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:SetEndFrame", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_COPY_PROPERTY_CUSTOM(End, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static void RemoveStart(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:RemoveStart", 20)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static void RemoveEnd(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:RemoveEnd", 20)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
        }
        static bool HasStart(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:HasStart", 21)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool HasEnd(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:HasEnd", 21)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static float GetStartSeconds(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:GetStartSeconds", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static int32 GetStartFrame(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:GetStartFrame", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static float GetEndSeconds(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:GetEndSeconds", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static int32 GetEndFrame(FSequencerScriptingRange& Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.SequencerScriptingRangeExtensions:GetEndFrame", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__SequencerScriptingRangeExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Range, FSequencerScriptingRange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
    };


}
