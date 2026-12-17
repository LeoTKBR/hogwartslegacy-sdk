#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class ASCT_LevelController;
    class ULevelStreaming;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USCT_StreamingEventWrapper : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ASCT_LevelController* LevelController{}; // 0x28
        ULevelStreaming* LevelStreaming{}; // 0x30
        uint8 padding_1[0x18]{}; // 0x38

        // Functions.
        void OnLevelUnloaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamingComplexityToolRuntime.SCT_StreamingEventWrapper:OnLevelUnloaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnLevelShown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamingComplexityToolRuntime.SCT_StreamingEventWrapper:OnLevelShown", 0)
            UE_CALL_FUNCTION()
        }
        void OnLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamingComplexityToolRuntime.SCT_StreamingEventWrapper:OnLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnLevelHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamingComplexityToolRuntime.SCT_StreamingEventWrapper:OnLevelHidden", 0)
            UE_CALL_FUNCTION()
        }
    };


}
