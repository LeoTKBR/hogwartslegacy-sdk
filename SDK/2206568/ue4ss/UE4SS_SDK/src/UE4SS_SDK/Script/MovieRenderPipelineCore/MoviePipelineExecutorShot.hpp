#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineShotConfig.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineShotConfig;

    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineExecutorShot : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString OuterName{}; // 0x30
        FString InnerName{}; // 0x40
        uint8 padding_2[0x98]{}; // 0x50
        float progress{}; // 0xE8
        uint8 padding_3[0x4]{}; // 0xEC
        FString StatusMessage{}; // 0xF0
        UMoviePipelineShotConfig* ShotOverrideConfig{}; // 0x100
        TSoftObjectPtr<UMoviePipelineShotConfig> ShotOverridePresetOrigin{}; // 0x108

        // Functions.
        bool ShouldRender()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:ShouldRender", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetStatusProgress(float InProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:SetStatusProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(InProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStatusMessage(FString& InStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:SetStatusMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(InStatus, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShotOverridePresetOrigin(UMoviePipelineShotConfig* InPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:SetShotOverridePresetOrigin", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreset, UMoviePipelineShotConfig*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShotOverrideConfiguration(UMoviePipelineShotConfig* InPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:SetShotOverrideConfiguration", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreset, UMoviePipelineShotConfig*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetStatusProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:GetStatusProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetStatusMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:GetStatusMessage", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMoviePipelineShotConfig* GetShotOverridePresetOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:GetShotOverridePresetOrigin", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineShotConfig*, 0x0)
        }
        UMoviePipelineShotConfig* GetShotOverrideConfiguration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:GetShotOverrideConfiguration", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineShotConfig*, 0x0)
        }
        UMoviePipelineShotConfig* AllocateNewShotOverrideConfig(TSubclassOf<UMoviePipelineShotConfig> InConfigType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorShot:AllocateNewShotOverrideConfig", 16)
            UE_COPY_PROPERTY_CUSTOM(InConfigType, TSubclassOf<UMoviePipelineShotConfig>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineShotConfig*, 0x8)
        }
    };


}
