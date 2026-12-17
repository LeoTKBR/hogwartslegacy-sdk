#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBinkFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FTimespan BinkLoadingMovie_GetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkFunctionLibrary:BinkLoadingMovie_GetTime", 8)
            UE_SET_STATIC_SELF("/Script/BinkMediaPlayer.Default__BinkFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        static FTimespan BinkLoadingMovie_GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkFunctionLibrary:BinkLoadingMovie_GetDuration", 8)
            UE_SET_STATIC_SELF("/Script/BinkMediaPlayer.Default__BinkFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        static void Bink_DrawOverlays()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkFunctionLibrary:Bink_DrawOverlays", 0)
            UE_SET_STATIC_SELF("/Script/BinkMediaPlayer.Default__BinkFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
