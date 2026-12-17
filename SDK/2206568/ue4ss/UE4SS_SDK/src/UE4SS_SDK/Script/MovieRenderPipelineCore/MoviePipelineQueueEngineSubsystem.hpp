#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorBase;
    class UMoviePipelineQueue;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineQueueEngineSubsystem : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.
        UMoviePipelineExecutorBase* ActiveExecutor{}; // 0x30
        UMoviePipelineQueue* CurrentQueue{}; // 0x38

        // Functions.
        void RenderQueueWithExecutorInstance(UMoviePipelineExecutorBase* InExecutor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueueEngineSubsystem:RenderQueueWithExecutorInstance", 8)
            UE_COPY_PROPERTY_CUSTOM(InExecutor, UMoviePipelineExecutorBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMoviePipelineExecutorBase* RenderQueueWithExecutor(TSubclassOf<UMoviePipelineExecutorBase> InExecutorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueueEngineSubsystem:RenderQueueWithExecutor", 16)
            UE_COPY_PROPERTY_CUSTOM(InExecutorType, TSubclassOf<UMoviePipelineExecutorBase>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineExecutorBase*, 0x8)
        }
        bool IsRendering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueueEngineSubsystem:IsRendering", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMoviePipelineQueue* GetQueue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueueEngineSubsystem:GetQueue", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineQueue*, 0x0)
        }
        UMoviePipelineExecutorBase* GetActiveExecutor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueueEngineSubsystem:GetActiveExecutor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineExecutorBase*, 0x0)
        }
    };


}
