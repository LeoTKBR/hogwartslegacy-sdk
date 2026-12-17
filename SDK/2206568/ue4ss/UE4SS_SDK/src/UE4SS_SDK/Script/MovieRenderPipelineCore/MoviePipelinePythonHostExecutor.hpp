#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineExecutorBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelinePythonHostExecutor;
    class UMoviePipelineQueue;
    class UWorld;

    // Super Size: 0x108
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelinePythonHostExecutor : public WSDK::UMoviePipelineExecutorBase
    {
    public:
        // Properties.
        TSubclassOf<UMoviePipelinePythonHostExecutor> ExecutorClass{}; // 0x108
        UMoviePipelineQueue* PipelineQueue{}; // 0x110
        UWorld* LastLoadedWorld{}; // 0x118

        // Functions.
        void OnMapLoad(UWorld* InWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelinePythonHostExecutor:OnMapLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_CALL_FUNCTION()
        }
        UWorld* GetLastLoadedWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelinePythonHostExecutor:GetLastLoadedWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x0)
        }
        void ExecuteDelayed(UMoviePipelineQueue* InPipelineQueue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelinePythonHostExecutor:ExecuteDelayed", 8)
            UE_COPY_PROPERTY_CUSTOM(InPipelineQueue, UMoviePipelineQueue*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
