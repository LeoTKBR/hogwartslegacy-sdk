#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAmbulatory_MovementComponent;
    class UArrowComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API AWindTunnel : public WSDK::AActor
    {
    public:
        // Properties.
        float WindStrength_Objects{}; // 0x248
        float WindStrength_Pawns{}; // 0x24C
        float WindDist{}; // 0x250
        float DoorOpenAngle{}; // 0x254
        float DoorOpenTime{}; // 0x258
        float DoorCloseTime{}; // 0x25C
        float DoorOpenSpeed{}; // 0x260
        float DoorCloseSpeed{}; // 0x264
        float StartDelay{}; // 0x268
        TEnumAsByte<EDrawDebugTrace::Type> TunnelTraceVisibility{}; // 0x26C
        TEnumAsByte<EDrawDebugTrace::Type> ObjectTraceVisibility{}; // 0x26D
        bool bDoorPauseTimeOverride{}; // 0x26E
        uint8 padding_1[0x1]{}; // 0x26F
        float DoorPauseTime{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274
        UStaticMeshComponent* RightDoor{}; // 0x278
        UStaticMeshComponent* LeftDoor{}; // 0x280
        UArrowComponent* Arrow{}; // 0x288
        float RaytraceRadius{}; // 0x290
        float DoorAngle{}; // 0x294
        TMap<AActor*, UAmbulatory_MovementComponent*> MovementMap{}; // 0x298
        uint8 padding_3[0x18]{}; // 0x2E8

        // Functions.
        void StopDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WindTunnel:StopDoor", 0)
            UE_CALL_FUNCTION()
        }
        void OpenDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WindTunnel:OpenDoor", 0)
            UE_CALL_FUNCTION()
        }
        void CloseDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WindTunnel:CloseDoor", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyWind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WindTunnel:ApplyWind", 0)
            UE_CALL_FUNCTION()
        }
    };


}
