#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaAudioLowBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static float AvaAudioLowSampleFunction(float Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAudioLow.AvaAudioLowBPLibrary:AvaAudioLowSampleFunction", 8)
            UE_SET_STATIC_SELF("/Script/AvaAudioLow.Default__AvaAudioLowBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Param, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
    };


}
