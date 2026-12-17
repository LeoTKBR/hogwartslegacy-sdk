#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UVOIPStatics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetMicThreshold(float InThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPStatics:SetMicThreshold", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VOIPStatics")
            UE_COPY_PROPERTY_CUSTOM(InThreshold, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
