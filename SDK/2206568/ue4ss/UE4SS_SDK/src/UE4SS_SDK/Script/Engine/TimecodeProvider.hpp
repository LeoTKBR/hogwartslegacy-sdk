#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timecode.hpp>
#include <UE4SS_SDK/Script/Engine/ETimecodeProviderSynchronizationState.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimecodeProvider : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float FrameDelay{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
        FTimecode GetTimecode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetTimecode", 20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimecode, 0x0)
        }
        ETimecodeProviderSynchronizationState GetSynchronizationState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetSynchronizationState", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ETimecodeProviderSynchronizationState, 0x0)
        }
        FQualifiedFrameTime GetQualifiedFrameTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetQualifiedFrameTime", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        FFrameRate GetFrameRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetFrameRate", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x0)
        }
        FTimecode GetDelayedTimecode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetDelayedTimecode", 20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimecode, 0x0)
        }
        FQualifiedFrameTime GetDelayedQualifiedFrameTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:GetDelayedQualifiedFrameTime", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        bool FetchTimecode(FQualifiedFrameTime& OutFrameTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:FetchTimecode", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFrameTime, FQualifiedFrameTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void FetchAndUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimecodeProvider:FetchAndUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
