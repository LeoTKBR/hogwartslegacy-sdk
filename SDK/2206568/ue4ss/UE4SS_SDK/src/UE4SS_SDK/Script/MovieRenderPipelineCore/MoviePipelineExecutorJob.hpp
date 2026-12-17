#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineMasterConfig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorShot;
    class UMoviePipelineMasterConfig;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineExecutorJob : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString JobName{}; // 0x28
        FSoftObjectPath Sequence{}; // 0x38
        FSoftObjectPath Map{}; // 0x50
        FString Author{}; // 0x68
        TArray<UMoviePipelineExecutorShot*> ShotInfo{}; // 0x78
        FString UserData{}; // 0x88
        FString StatusMessage{}; // 0x98
        float StatusProgress{}; // 0xA8
        bool bIsConsumed{}; // 0xAC
        uint8 padding_1[0x3]{}; // 0xAD
        UMoviePipelineMasterConfig* Configuration{}; // 0xB0
        TSoftObjectPtr<UMoviePipelineMasterConfig> PresetOrigin{}; // 0xB8

        // Functions.
        void SetStatusProgress(float InProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetStatusProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(InProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStatusMessage(FString& InStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetStatusMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(InStatus, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSequence(FSoftObjectPath InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetSequence", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InSequence.AssetPathName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSequence.SubPathString, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPresetOrigin(UMoviePipelineMasterConfig* InPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetPresetOrigin", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreset, UMoviePipelineMasterConfig*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConsumed(bool bInConsumed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetConsumed", 1)
            UE_COPY_PROPERTY_CUSTOM(bInConsumed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConfiguration(UMoviePipelineMasterConfig* InPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:SetConfiguration", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreset, UMoviePipelineMasterConfig*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDuplicated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:OnDuplicated", 0)
            UE_CALL_FUNCTION()
        }
        bool IsConsumed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:IsConsumed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetStatusProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:GetStatusProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetStatusMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:GetStatusMessage", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMoviePipelineMasterConfig* GetPresetOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:GetPresetOrigin", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineMasterConfig*, 0x0)
        }
        UMoviePipelineMasterConfig* GetConfiguration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorJob:GetConfiguration", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineMasterConfig*, 0x0)
        }
    };


}
