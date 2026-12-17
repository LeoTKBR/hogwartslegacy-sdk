#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EHandKeypoint.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UHandKeypointConversion : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int32 Conv_HandKeypointToInt32(EHandKeypoint Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HandKeypointConversion:Conv_HandKeypointToInt32", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HandKeypointConversion")
            UE_COPY_PROPERTY_CUSTOM(Input, EHandKeypoint, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
    };


}
