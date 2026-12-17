#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineConfigBase;
    class UMoviePipelineSetting;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineConfigBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString DisplayName{}; // 0x28
        TArray<UMoviePipelineSetting*> Settings{}; // 0x38
        uint8 padding_1[0x8]{}; // 0x48

        // Functions.
        void RemoveSetting(UMoviePipelineSetting* InSetting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:RemoveSetting", 8)
            UE_COPY_PROPERTY_CUSTOM(InSetting, UMoviePipelineSetting*, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<UMoviePipelineSetting*> GetUserSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:GetUserSettings", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMoviePipelineSetting*>, 0x0)
        }
        TArray<UMoviePipelineSetting*> FindSettingsByClass(TSubclassOf<UMoviePipelineSetting> InClass, bool bIncludeDisabledSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:FindSettingsByClass", 32)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UMoviePipelineSetting>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDisabledSettings, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMoviePipelineSetting*>, 0x10)
        }
        UMoviePipelineSetting* FindSettingByClass(TSubclassOf<UMoviePipelineSetting> InClass, bool bIncludeDisabledSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:FindSettingByClass", 24)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UMoviePipelineSetting>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDisabledSettings, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineSetting*, 0x10)
        }
        UMoviePipelineSetting* FindOrAddSettingByClass(TSubclassOf<UMoviePipelineSetting> InClass, bool bIncludeDisabledSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:FindOrAddSettingByClass", 24)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UMoviePipelineSetting>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDisabledSettings, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMoviePipelineSetting*, 0x10)
        }
        void CopyFrom(UMoviePipelineConfigBase* InConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineConfigBase:CopyFrom", 8)
            UE_COPY_PROPERTY_CUSTOM(InConfig, UMoviePipelineConfigBase*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
