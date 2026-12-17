#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentWeightMode.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingKey.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingFloatKey : public WSDK::UMovieSceneScriptingKey
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x40

        // Functions.
        void SetValue(float InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTime(FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetTime", 9)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFrameNumber, FFrameNumber, 0x0)
        }
        void SetTangentWeightMode(TEnumAsByte<ERichCurveTangentWeightMode> InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetTangentWeightMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, TEnumAsByte<ERichCurveTangentWeightMode>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTangentMode(TEnumAsByte<ERichCurveTangentMode> InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetTangentMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, TEnumAsByte<ERichCurveTangentMode>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLeaveTangentWeight(float InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetLeaveTangentWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLeaveTangent(float InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetLeaveTangent", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInterpolationMode(TEnumAsByte<ERichCurveInterpMode> InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetInterpolationMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, TEnumAsByte<ERichCurveInterpMode>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetArriveTangentWeight(float InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetArriveTangentWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetArriveTangent(float InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:SetArriveTangent", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FFrameTime GetTime(ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetTime", 12)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameTime, 0x4)
        }
        TEnumAsByte<ERichCurveTangentWeightMode> GetTangentWeightMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetTangentWeightMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERichCurveTangentWeightMode>, 0x0)
        }
        TEnumAsByte<ERichCurveTangentMode> GetTangentMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetTangentMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERichCurveTangentMode>, 0x0)
        }
        float GetLeaveTangentWeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetLeaveTangentWeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetLeaveTangent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetLeaveTangent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TEnumAsByte<ERichCurveInterpMode> GetInterpolationMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetInterpolationMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERichCurveInterpMode>, 0x0)
        }
        float GetArriveTangentWeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetArriveTangentWeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetArriveTangent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatKey:GetArriveTangent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
