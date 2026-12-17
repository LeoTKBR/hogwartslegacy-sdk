#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveExtrapolation.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneKeyInterpolation.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingChannel.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerScriptingRange.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMovieSceneScriptingFloatKey;
    class UMovieSceneScriptingKey;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingFloatChannel : public WSDK::UMovieSceneScriptingChannel
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x30

        // Functions.
        void SetPreInfinityExtrapolation(TEnumAsByte<ERichCurveExtrapolation> InExtrapolation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:SetPreInfinityExtrapolation", 1)
            UE_COPY_PROPERTY_CUSTOM(InExtrapolation, TEnumAsByte<ERichCurveExtrapolation>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPostInfinityExtrapolation(TEnumAsByte<ERichCurveExtrapolation> InExtrapolation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:SetPostInfinityExtrapolation", 1)
            UE_COPY_PROPERTY_CUSTOM(InExtrapolation, TEnumAsByte<ERichCurveExtrapolation>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefault(float InDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:SetDefault", 4)
            UE_COPY_PROPERTY_CUSTOM(InDefaultValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveKey(UMovieSceneScriptingKey* Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:RemoveKey", 8)
            UE_COPY_PROPERTY_CUSTOM(Key, UMovieSceneScriptingKey*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:RemoveDefault", 0)
            UE_CALL_FUNCTION()
        }
        bool HasDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:HasDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<ERichCurveExtrapolation> GetPreInfinityExtrapolation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:GetPreInfinityExtrapolation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERichCurveExtrapolation>, 0x0)
        }
        TEnumAsByte<ERichCurveExtrapolation> GetPostInfinityExtrapolation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:GetPostInfinityExtrapolation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERichCurveExtrapolation>, 0x0)
        }
        int32 GetNumKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:GetNumKeys", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<UMovieSceneScriptingKey*> GetKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:GetKeys", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingKey*>, 0x0)
        }
        float GetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:GetDefault", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<float> EvaluateKeys(FSequencerScriptingRange Range, FFrameRate FrameRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:EvaluateKeys", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Range.bHasStart, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Range.bHasEnd, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Range.InclusiveStart, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Range.ExclusiveEnd, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameRate, Range.InternalRate, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Numerator, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Denominator, 0x14, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x20)
        }
        FSequencerScriptingRange ComputeEffectiveRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:ComputeEffectiveRange", 20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerScriptingRange, 0x0)
        }
        UMovieSceneScriptingFloatKey* AddKey(FFrameNumber& InTime, float NewValue, float SubFrame, ESequenceTimeUnit TimeUnit, EMovieSceneKeyInterpolation InInterpolation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingFloatChannel:AddKey", 24)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InInterpolation, EMovieSceneKeyInterpolation, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTime, FFrameNumber, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneScriptingFloatKey*, 0x10)
        }
    };


}
