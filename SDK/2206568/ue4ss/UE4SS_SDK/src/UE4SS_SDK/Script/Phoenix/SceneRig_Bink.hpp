#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>

namespace WSDK
{
    class UDataTable;
    class UMediaSource;
    class USceneRig_Bink;

    // Super Size: 0x238
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_Bink : public WSDK::USceneRig
    {
    public:
        // Properties.

        // Functions.
        USceneRig_Bink* PlayBink(UMediaSource* FileMediaSource, UDataTable* Subtitles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRig_Bink:PlayBink", 24)
            UE_COPY_PROPERTY_CUSTOM(FileMediaSource, UMediaSource*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Subtitles, UDataTable*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRig_Bink*, 0x10)
        }
    };


}
