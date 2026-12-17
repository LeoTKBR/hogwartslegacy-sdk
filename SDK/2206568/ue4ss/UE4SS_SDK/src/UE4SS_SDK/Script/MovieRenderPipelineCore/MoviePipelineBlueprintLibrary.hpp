#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timecode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/EMovieRenderPipelineState.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/EMovieRenderShotState.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineFilenameResolveParams.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineFormatArgs.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSegmentWorkMetrics.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULevelSequence;
    class UMoviePipeline;
    class UMoviePipelineExecutorJob;
    class UMoviePipelineExecutorShot;
    class UMoviePipelineMasterConfig;
    class UMoviePipelineSetting;
    class UMovieSceneSequence;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateJobShotListFromSequence(ULevelSequence* InSequence, UMoviePipelineExecutorJob* InJob, bool& bShotsChanged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:UpdateJobShotListFromSequence", 17)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSequence, ULevelSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InJob, UMoviePipelineExecutorJob*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bShotsChanged, bool, 0x10)
        }
        static int32 ResolveVersionNumber(FMoviePipelineFilenameResolveParams InParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:ResolveVersionNumber", 260)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.FrameNumber, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.FrameNumberShot, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.FrameNumberRel, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.FrameNumberShotRel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InParams.CameraNameOverride, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InParams.ShotNameOverride, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.ZeroPadFrameNumberCount, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InParams.bForceRelativeFrameNumbers, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<FString, FString>, InParams.FileNameFormatOverrides, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<FString, FString>, InParams.FileMetadata, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, InParams.InitializationTime, 0x0, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.InitializationVersion, 0x0, 0xE0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMoviePipelineExecutorJob*, InParams.Job, 0x0, 0xE8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMoviePipelineExecutorShot*, InParams.ShotOverride, 0x0, 0xF0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InParams.AdditionalFrameNumberOffset, 0x0, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x100)
        }
        static void ResolveFilenameFormatArguments(FString& InFormatString, FMoviePipelineFilenameResolveParams& InParams, FString& OutFinalPath, FMoviePipelineFormatArgs& OutMergedFormatArgs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:ResolveFilenameFormatArguments", 456)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InFormatString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParams, FMoviePipelineFilenameResolveParams, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFinalPath, FString, 0x110)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMergedFormatArgs, FMoviePipelineFormatArgs, 0x120)
        }
        static EMovieRenderPipelineState GetPipelineState(UMoviePipeline* InPipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetPipelineState", 9)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMovieRenderPipelineState, 0x8)
        }
        static void GetOverallSegmentCounts(UMoviePipeline* InMoviePipeline, int32& OutCurrentIndex, int32& OutTotalCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetOverallSegmentCounts", 16)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCurrentIndex, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTotalCount, int32, 0xC)
        }
        static void GetOverallOutputFrames(UMoviePipeline* InMoviePipeline, int32& OutCurrentIndex, int32& OutTotalCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetOverallOutputFrames", 16)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCurrentIndex, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTotalCount, int32, 0xC)
        }
        static FTimecode GetMasterTimecode(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetMasterTimecode", 28)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimecode, 0x8)
        }
        static FFrameNumber GetMasterFrameNumber(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetMasterFrameNumber", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameNumber, 0x8)
        }
        static FString GetMapPackageName(UMoviePipelineExecutorJob* InJob)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetMapPackageName", 24)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InJob, UMoviePipelineExecutorJob*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FText GetJobName(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetJobName", 32)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FDateTime GetJobInitializationTime(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetJobInitializationTime", 16)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x8)
        }
        static FText GetJobAuthor(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetJobAuthor", 32)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static bool GetEstimatedTimeRemaining(UMoviePipeline* InPipeline, FTimespan& OutEstimate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetEstimatedTimeRemaining", 17)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEstimate, FTimespan, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FIntPoint GetEffectiveOutputResolution(UMoviePipelineMasterConfig* InMasterConfig, UMoviePipelineExecutorShot* InPipelineExecutorShot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetEffectiveOutputResolution", 24)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMasterConfig, UMoviePipelineMasterConfig*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPipelineExecutorShot, UMoviePipelineExecutorShot*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        static FTimecode GetCurrentShotTimecode(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentShotTimecode", 28)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimecode, 0x8)
        }
        static FFrameNumber GetCurrentShotFrameNumber(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentShotFrameNumber", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameNumber, 0x8)
        }
        static FMoviePipelineSegmentWorkMetrics GetCurrentSegmentWorkMetrics(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentSegmentWorkMetrics", 48)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMoviePipelineSegmentWorkMetrics, 0x8)
        }
        static EMovieRenderShotState GetCurrentSegmentState(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentSegmentState", 9)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMovieRenderShotState, 0x8)
        }
        static void GetCurrentSegmentName(UMoviePipeline* InMoviePipeline, FText& OutOuterName, FText& OutInnerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentSegmentName", 56)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOuterName, FText, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInnerName, FText, 0x20)
        }
        static float GetCurrentFocusDistance(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentFocusDistance", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetCurrentFocalLength(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentFocalLength", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetCurrentAperture(UMoviePipeline* InMoviePipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCurrentAperture", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMoviePipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetCompletionPercentage(UMoviePipeline* InPipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:GetCompletionPercentage", 12)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPipeline, UMoviePipeline*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static UMoviePipelineSetting* FindOrGetDefaultSettingForShot(TSubclassOf<UMoviePipelineSetting> InSettingType, UMoviePipelineMasterConfig* InMasterConfig, UMoviePipelineExecutorShot* InShot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:FindOrGetDefaultSettingForShot", 32)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSettingType, TSubclassOf<UMoviePipelineSetting>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMasterConfig, UMoviePipelineMasterConfig*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InShot, UMoviePipelineExecutorShot*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineSetting*, 0x18)
        }
        static UMovieSceneSequence* DuplicateSequence(UObject* Outer, UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineBlueprintLibrary:DuplicateSequence", 24)
            UE_SET_STATIC_SELF("/Script/MovieRenderPipelineCore.Default__MoviePipelineBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Outer, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSequence*, 0x10)
        }
    };


}
