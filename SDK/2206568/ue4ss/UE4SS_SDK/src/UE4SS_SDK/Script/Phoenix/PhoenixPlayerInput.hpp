#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/ControlMapperPlayerInput.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKeyLayout.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x3B8
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixPlayerInput : public WSDK::UControlMapperPlayerInput
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnKeyLayoutChanged{}; // 0x3B8
        uint8 padding_1[0x18]{}; // 0x3C8

        // Functions.
        EKeyLayout GetKeyLayout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixPlayerInput:GetKeyLayout", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EKeyLayout, 0x0)
        }
        void ForceRebuildTransposedKeyMaps(bool bRestoreDefaults, EKeyLayout InCurrentLayout, EKeyLayout InNewLayout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixPlayerInput:ForceRebuildTransposedKeyMaps", 3)
            UE_COPY_PROPERTY_CUSTOM(bRestoreDefaults, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCurrentLayout, EKeyLayout, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InNewLayout, EKeyLayout, 0x2)
            UE_CALL_FUNCTION()
        }
    };


}
