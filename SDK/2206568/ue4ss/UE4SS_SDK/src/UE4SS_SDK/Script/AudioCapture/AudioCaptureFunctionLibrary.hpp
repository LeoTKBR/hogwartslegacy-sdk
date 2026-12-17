#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UAudioCapture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAudioCaptureFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UAudioCapture* CreateAudioCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioCapture.AudioCaptureFunctionLibrary:CreateAudioCapture", 8)
            UE_SET_STATIC_SELF("/Script/AudioCapture.Default__AudioCaptureFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAudioCapture*, 0x0)
        }
    };


}
