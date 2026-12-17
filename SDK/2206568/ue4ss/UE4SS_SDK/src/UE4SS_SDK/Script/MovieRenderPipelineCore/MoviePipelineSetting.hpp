#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipeline;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineSetting : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<UMoviePipeline> CachedPipeline{}; // 0x28
        bool bEnabled{}; // 0x30
        uint8 padding_1[0x17]{}; // 0x31

        // Functions.
        void BuildNewProcessCommandLine(FString& InOutUnrealURLParams, FString& InOutCommandLineArgs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineSetting:BuildNewProcessCommandLine", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutUnrealURLParams, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutCommandLineArgs, FString, 0x10)
        }
    };


}
