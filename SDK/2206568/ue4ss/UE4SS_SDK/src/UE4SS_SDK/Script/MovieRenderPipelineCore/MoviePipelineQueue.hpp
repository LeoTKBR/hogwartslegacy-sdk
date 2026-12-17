#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorJob;
    class UMoviePipelineQueue;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineQueue : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UMoviePipelineExecutorJob*> Jobs{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
        TArray<UMoviePipelineExecutorJob*> GetJobs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueue:GetJobs", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMoviePipelineExecutorJob*>, 0x0)
        }
        UMoviePipelineExecutorJob* DuplicateJob(UMoviePipelineExecutorJob* InJob)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueue:DuplicateJob", 16)
            UE_COPY_PROPERTY_CUSTOM(InJob, UMoviePipelineExecutorJob*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineExecutorJob*, 0x8)
        }
        void DeleteJob(UMoviePipelineExecutorJob* InJob)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueue:DeleteJob", 8)
            UE_COPY_PROPERTY_CUSTOM(InJob, UMoviePipelineExecutorJob*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CopyFrom(UMoviePipelineQueue* InQueue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueue:CopyFrom", 8)
            UE_COPY_PROPERTY_CUSTOM(InQueue, UMoviePipelineQueue*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMoviePipelineExecutorJob* AllocateNewJob(TSubclassOf<UMoviePipelineExecutorJob> InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineQueue:AllocateNewJob", 16)
            UE_COPY_PROPERTY_CUSTOM(InJobType, TSubclassOf<UMoviePipelineExecutorJob>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineExecutorJob*, 0x8)
        }
    };


}
