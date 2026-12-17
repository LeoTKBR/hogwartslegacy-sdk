#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldSupportLevel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x28

        // Functions.
        void OnUnload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldSupportLevel:OnUnload", 0)
            UE_CALL_FUNCTION()
        }
        void OnShow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldSupportLevel:OnShow", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldSupportLevel:OnLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldSupportLevel:OnHidden", 0)
            UE_CALL_FUNCTION()
        }
    };


}
