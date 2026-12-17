#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USublevelTest : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x28

        // Functions.
        void LevelUnloaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SublevelTest:LevelUnloaded", 0)
            UE_CALL_FUNCTION()
        }
        void LevelLoadFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SublevelTest:LevelLoadFailed", 0)
            UE_CALL_FUNCTION()
        }
        void LevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SublevelTest:LevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
    };


}
