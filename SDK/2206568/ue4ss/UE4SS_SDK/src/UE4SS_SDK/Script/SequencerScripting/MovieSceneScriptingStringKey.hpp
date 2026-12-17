#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingKey.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingStringKey : public WSDK::UMovieSceneScriptingKey
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x40

        // Functions.
        void SetValue(FString& InNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringKey:SetValue", 16)
            UE_COPY_PROPERTY_CUSTOM(InNewValue, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTime(FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringKey:SetTime", 9)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFrameNumber, FFrameNumber, 0x0)
        }
        FString GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringKey:GetValue", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FFrameTime GetTime(ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringKey:GetTime", 12)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameTime, 0x4)
        }
    };


}
