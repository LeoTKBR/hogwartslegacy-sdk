#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ALevelSequenceActor;
    class UEngineCustomTimeStep;
    class ULevelSequence;
    class UMoviePipelineCustomTimeStep;
    class UMoviePipelineExecutorJob;
    class UMoviePipelineMasterConfig;
    class UMovieRenderDebugWidget;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipeline : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnMoviePipelineFinishedDelegate{}; // 0x28
        FMulticastScriptDelegate OnMoviePipelineWorkFinishedDelegate{}; // 0x38
        FMulticastScriptDelegate OnMoviePipelineShotWorkFinishedDelegate{}; // 0x48
        UMoviePipelineCustomTimeStep* CustomTimeStep{}; // 0x58
        uint8 padding_1[0x10]{}; // 0x60
        UEngineCustomTimeStep* CachedPrevCustomTimeStep{}; // 0x70
        ULevelSequence* TargetSequence{}; // 0x78
        ALevelSequenceActor* LevelSequenceActor{}; // 0x80
        UMovieRenderDebugWidget* DebugWidget{}; // 0x88
        UTexture* PreviewTexture{}; // 0x90
        uint8 padding_2[0x208]{}; // 0x98
        TSubclassOf<UMovieRenderDebugWidget> DebugWidgetClass{}; // 0x2A0
        UMoviePipelineExecutorJob* CurrentJob{}; // 0x2A8
        uint8 padding_3[0x30]{}; // 0x2B0

        // Functions.
        void Shutdown(bool bError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:Shutdown", 1)
            UE_COPY_PROPERTY_CUSTOM(bError, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestShutdown(bool bIsError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:RequestShutdown", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsError, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMoviePipelineFinishedImpl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:OnMoviePipelineFinishedImpl", 0)
            UE_CALL_FUNCTION()
        }
        bool IsShutdownRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:IsShutdownRequested", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Initialize(UMoviePipelineExecutorJob* InJob)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:Initialize", 8)
            UE_COPY_PROPERTY_CUSTOM(InJob, UMoviePipelineExecutorJob*, 0x0)
            UE_CALL_FUNCTION()
        }
        UTexture* GetPreviewTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:GetPreviewTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
        UMoviePipelineMasterConfig* GetPipelineMasterConfig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipeline:GetPipelineMasterConfig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineMasterConfig*, 0x0)
        }
    };


}
