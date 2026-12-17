#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USublevelEntry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x28

        // Functions.
        void OnLevelLoadFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SublevelEntry:OnLevelLoadFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SublevelEntry:OnLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
    };


}
