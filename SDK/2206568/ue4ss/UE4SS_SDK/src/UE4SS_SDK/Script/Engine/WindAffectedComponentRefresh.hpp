#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedComponent.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedComponentRefresh : public WSDK::UWindAffectedComponent
    {
    public:
        // Properties.
        float WindRefreshRate{}; // 0x240
        bool bWaitForBeginPlay{}; // 0x244
        uint8 padding_1[0xB]{}; // 0x245

        // Functions.
        void WindUpdatesPaused(bool& bPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindAffectedComponentRefresh:WindUpdatesPaused", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bPaused, bool, 0x0)
        }
        void SetWindRefreshRate(float NewWindRefreshRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindAffectedComponentRefresh:SetWindRefreshRate", 4)
            UE_COPY_PROPERTY_CUSTOM(NewWindRefreshRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseWindUpdates(bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindAffectedComponentRefresh:PauseWindUpdates", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
