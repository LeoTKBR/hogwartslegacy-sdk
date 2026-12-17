#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineConfigBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULevelSequence;
    class UMoviePipelineOutputSetting;
    class UMoviePipelineSetting;
    class UMoviePipelineShotConfig;

    // Super Size: 0x50
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineMasterConfig : public WSDK::UMoviePipelineConfigBase
    {
    public:
        // Properties.
        TMap<FString, UMoviePipelineShotConfig*> PerShotConfigMapping{}; // 0x50
        UMoviePipelineOutputSetting* OutputSetting{}; // 0xA0
        TArray<UMoviePipelineSetting*> TransientSettings{}; // 0xA8

        // Functions.
        void InitializeTransientSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineMasterConfig:InitializeTransientSettings", 0)
            UE_CALL_FUNCTION()
        }
        TArray<UMoviePipelineSetting*> GetTransientSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineMasterConfig:GetTransientSettings", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMoviePipelineSetting*>, 0x0)
        }
        FFrameRate GetEffectiveFrameRate(ULevelSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineMasterConfig:GetEffectiveFrameRate", 16)
            UE_COPY_PROPERTY_CUSTOM(InSequence, ULevelSequence*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x8)
        }
        TArray<UMoviePipelineSetting*> GetAllSettings(bool bIncludeDisabledSettings, bool bIncludeTransientSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineMasterConfig:GetAllSettings", 24)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDisabledSettings, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeTransientSettings, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMoviePipelineSetting*>, 0x8)
        }
    };


}
