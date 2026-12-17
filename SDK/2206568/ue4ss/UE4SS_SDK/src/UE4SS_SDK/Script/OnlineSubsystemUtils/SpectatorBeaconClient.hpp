#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/ESpectatorClientRequestType.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/ESpectatorReservationResult.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeaconClient.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/SpectatorReservation.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x2D8
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpectatorBeaconClient : public WSDK::AOnlineBeaconClient
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x2D8
        FString DestSessionId{}; // 0x308
        FSpectatorReservation PendingReservation{}; // 0x318
        ESpectatorClientRequestType RequestType{}; // 0x390
        bool bPendingReservationSent{}; // 0x391
        bool bCancelReservation{}; // 0x392
        uint8 padding_2[0x2D]{}; // 0x393

        // Functions.
        void ServerReservationRequest(FString& SessionId, FSpectatorReservation& Reservation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ServerReservationRequest", 136)
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUniqueNetIdRepl, Reservation.SpectatorId, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPlayerReservation, Reservation.Spectator, 0x10, 0x28)
            UE_CALL_FUNCTION()
        }
        void ServerCancelReservationRequest(FUniqueNetIdRepl& Spectator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ServerCancelReservationRequest", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, Spectator.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClientSendReservationUpdates(int32 NumRemainingReservations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ClientSendReservationUpdates", 4)
            UE_COPY_PROPERTY_CUSTOM(NumRemainingReservations, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSendReservationFull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ClientSendReservationFull", 0)
            UE_CALL_FUNCTION()
        }
        void ClientReservationResponse(TEnumAsByte<ESpectatorReservationResult::Type> ReservationResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ClientReservationResponse", 1)
            UE_COPY_PROPERTY_CUSTOM(ReservationResponse, TEnumAsByte<ESpectatorReservationResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientCancelReservationResponse(TEnumAsByte<ESpectatorReservationResult::Type> ReservationResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.SpectatorBeaconClient:ClientCancelReservationResponse", 1)
            UE_COPY_PROPERTY_CUSTOM(ReservationResponse, TEnumAsByte<ESpectatorReservationResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
