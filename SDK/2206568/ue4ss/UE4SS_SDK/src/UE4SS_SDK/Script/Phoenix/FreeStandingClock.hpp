#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API AFreeStandingClock : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        USceneComponent* HandsComponent{}; // 0x2A8
        UStaticMeshComponent* HourHand{}; // 0x2B0
        UStaticMeshComponent* MinuteHand{}; // 0x2B8
        uint8 padding_1[0x44]{}; // 0x2C0
        float HandRotateDuration{}; // 0x304
        bool bHandsLookAtPlayer{}; // 0x308
        uint8 padding_2[0x7]{}; // 0x309

        // Functions.
        void OnClockChime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FreeStandingClock:OnClockChime", 0)
            UE_CALL_FUNCTION()
        }
        void DoClockTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FreeStandingClock:DoClockTick", 0)
            UE_CALL_FUNCTION()
        }
    };


}
