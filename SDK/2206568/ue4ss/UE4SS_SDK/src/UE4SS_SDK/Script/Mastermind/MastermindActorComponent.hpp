#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindCommandResult.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindActorComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0

        // Functions.
        FMastermindCommandResult TeleportPlayerPawn(float InX, float InY, float InZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:TeleportPlayerPawn", 80)
            UE_COPY_PROPERTY_CUSTOM(InX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InZ, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindCommandResult, 0x10)
        }
        void ServerTeleport(float InX, float InY, float InZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:ServerTeleport", 12)
            UE_COPY_PROPERTY_CUSTOM(InX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InZ, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ServerLookInDirection(float InPitch, float InYaw, float InRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:ServerLookInDirection", 12)
            UE_COPY_PROPERTY_CUSTOM(InPitch, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InYaw, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRoll, float, 0x8)
            UE_CALL_FUNCTION()
        }
        static void SendMastermindMessage(FMastermindCommandResult& InMastermindMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:SendMastermindMessage", 64)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindActorComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMastermindMessage, FMastermindCommandResult, 0x0)
        }
        void QATeleport(float InX, float InY, float InZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:QATeleport", 12)
            UE_COPY_PROPERTY_CUSTOM(InX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InZ, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void QALookInDirection(float InPitch, float InYaw, float InRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:QALookInDirection", 12)
            UE_COPY_PROPERTY_CUSTOM(InPitch, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InYaw, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRoll, float, 0x8)
            UE_CALL_FUNCTION()
        }
        FMastermindCommandResult NativeTeleportPlayerPawn(float InX, float InY, float InZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:NativeTeleportPlayerPawn", 80)
            UE_COPY_PROPERTY_CUSTOM(InX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InZ, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindCommandResult, 0x10)
        }
        FMastermindCommandResult NativeLookInDirection(float InPitch, float InYaw, float InRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:NativeLookInDirection", 80)
            UE_COPY_PROPERTY_CUSTOM(InPitch, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InYaw, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRoll, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindCommandResult, 0x10)
        }
        FMastermindCommandResult LookInDirection(float InPitch, float InYaw, float InRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:LookInDirection", 80)
            UE_COPY_PROPERTY_CUSTOM(InPitch, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InYaw, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRoll, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindCommandResult, 0x10)
        }
        APlayerController* GetOwniningPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:GetOwniningPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
        void ClientSendMastermindMessage(FMastermindCommandResult& InMastermindMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindActorComponent:ClientSendMastermindMessage", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InMastermindMessage.bIsSuccess, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InMastermindMessage.ErrorMessage, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ETestSuccess, InMastermindMessage.TestSuccess, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMastermindJsonObject*, InMastermindMessage.Data, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, InMastermindMessage.Artifacts, 0x0, 0x30)
            UE_CALL_FUNCTION()
        }
    };


}
