#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/FCPXMLExportDataSource.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineOutputBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineFCPXMLExporter : public WSDK::UMoviePipelineOutputBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x48
        FString FileNameFormatOverride{}; // 0x50
        FCPXMLExportDataSource DataSource{}; // 0x60
        uint8 padding_2[0x1F]{}; // 0x61

        // Functions.
    };


}
