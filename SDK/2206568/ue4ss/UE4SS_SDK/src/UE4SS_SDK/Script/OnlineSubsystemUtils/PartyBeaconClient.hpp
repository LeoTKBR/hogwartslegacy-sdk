#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/EClientRequestType.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/EPartyReservationResult.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeaconClient.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PartyReservation.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x2D8
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API APartyBeaconClient : public WSDK::AOnlineBeaconClient
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x2D8
        FString DestSessionId{}; // 0x308
        FPartyReservation PendingReservation{}; // 0x318
        EClientRequestType RequestType{}; // 0x368
        bool bPendingReservationSent{}; // 0x369
        bool bCancelReservation{}; // 0x36A
        uint8 padding_2[0x2D]{}; // 0x36B

        // Functions.
        void ServerUpdateReservationRequest(FString& SessionId, FPartyReservation& ReservationUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ServerUpdateReservationRequest", 96)
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ReservationUpdate.TeamNum, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUniqueNetIdRepl, ReservationUpdate.PartyLeader, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, ReservationUpdate.PartyMembers, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, ReservationUpdate.RemovedPartyMembers, 0x10, 0x40)
            UE_CALL_FUNCTION()
        }
        void ServerReservationRequest(FString& SessionId, FPartyReservation& Reservation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ServerReservationRequest", 96)
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Reservation.TeamNum, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUniqueNetIdRepl, Reservation.PartyLeader, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, Reservation.PartyMembers, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, Reservation.RemovedPartyMembers, 0x10, 0x40)
            UE_CALL_FUNCTION()
        }
        void ServerRemoveMemberFromReservationRequest(FString& SessionId, FPartyReservation& ReservationUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ServerRemoveMemberFromReservationRequest", 96)
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ReservationUpdate.TeamNum, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUniqueNetIdRepl, ReservationUpdate.PartyLeader, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, ReservationUpdate.PartyMembers, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, ReservationUpdate.RemovedPartyMembers, 0x10, 0x40)
            UE_CALL_FUNCTION()
        }
        void ServerCancelReservationRequest(FUniqueNetIdRepl& PartyLeader)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ServerCancelReservationRequest", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, PartyLeader.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ServerAddOrUpdateReservationRequest(FString& SessionId, FPartyReservation& Reservation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ServerAddOrUpdateReservationRequest", 96)
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Reservation.TeamNum, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FUniqueNetIdRepl, Reservation.PartyLeader, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, Reservation.PartyMembers, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPlayerReservation>, Reservation.RemovedPartyMembers, 0x10, 0x40)
            UE_CALL_FUNCTION()
        }
        void ClientSendReservationUpdates(int32 NumRemainingReservations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ClientSendReservationUpdates", 4)
            UE_COPY_PROPERTY_CUSTOM(NumRemainingReservations, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSendReservationFull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ClientSendReservationFull", 0)
            UE_CALL_FUNCTION()
        }
        void ClientReservationResponse(TEnumAsByte<EPartyReservationResult::Type> ReservationResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ClientReservationResponse", 1)
            UE_COPY_PROPERTY_CUSTOM(ReservationResponse, TEnumAsByte<EPartyReservationResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientCancelReservationResponse(TEnumAsByte<EPartyReservationResult::Type> ReservationResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.PartyBeaconClient:ClientCancelReservationResponse", 1)
            UE_COPY_PROPERTY_CUSTOM(ReservationResponse, TEnumAsByte<EPartyReservationResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
