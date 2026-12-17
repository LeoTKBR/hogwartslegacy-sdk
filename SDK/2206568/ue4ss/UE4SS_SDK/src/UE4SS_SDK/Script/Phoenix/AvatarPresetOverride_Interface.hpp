#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAvatarPresetOverride_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FName GetFullbodyPreset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetOverride_Interface:GetFullbodyPreset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
