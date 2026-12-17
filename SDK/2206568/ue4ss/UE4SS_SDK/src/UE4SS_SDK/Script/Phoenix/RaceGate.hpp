#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ARace;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ARaceGate : public WSDK::AActor
    {
    public:
        // Properties.
        ARace* OwningRace{}; // 0x248
        uint8 padding_1[0x8]{}; // 0x250

        // Functions.
        void OnRaceFinished(bool bNewBestTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:OnRaceFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewBestTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMissGate(bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:OnMissGate", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
        }
        void OnHitGate(bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:OnHitGate", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
        }
        void OnGateDeactivated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:OnGateDeactivated", 0)
            UE_CALL_FUNCTION()
        }
        void OnGateActivated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:OnGateActivated", 0)
            UE_CALL_FUNCTION()
        }
        bool IsGateActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:IsGateActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetSplineTrackOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGate:GetSplineTrackOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
