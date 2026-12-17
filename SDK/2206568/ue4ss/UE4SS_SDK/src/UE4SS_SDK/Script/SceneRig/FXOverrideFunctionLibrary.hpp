#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SceneRig/FXOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXOverrideFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool IsMatch(FFXOverride& FXOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.FXOverrideFunctionLibrary:IsMatch", 25)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__FXOverrideFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXOverride, FFXOverride, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
