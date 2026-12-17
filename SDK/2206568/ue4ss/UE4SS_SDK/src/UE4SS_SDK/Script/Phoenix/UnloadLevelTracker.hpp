#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULevelStreaming;
    class UObjectStateManager;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UUnloadLevelTracker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UWorld* World{}; // 0x30
        ULevelStreaming* StreamingLevel{}; // 0x38
        UObjectStateManager* Manager{}; // 0x40
        TArray<FString> RemovedOSINames{}; // 0x48
        uint8 padding_2[0x18]{}; // 0x58

        // Functions.
        void OnLevelUnloaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UnloadLevelTracker:OnLevelUnloaded", 0)
            UE_CALL_FUNCTION()
        }
        void Cleanup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UnloadLevelTracker:Cleanup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
