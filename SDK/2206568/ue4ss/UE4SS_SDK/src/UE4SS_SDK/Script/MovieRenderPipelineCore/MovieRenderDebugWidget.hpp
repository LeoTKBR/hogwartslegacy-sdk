#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UMoviePipeline;

    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieRenderDebugWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void OnInitializedForPipeline(UMoviePipeline* ForPipeline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MovieRenderDebugWidget:OnInitializedForPipeline", 8)
            UE_COPY_PROPERTY_CUSTOM(ForPipeline, UMoviePipeline*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
