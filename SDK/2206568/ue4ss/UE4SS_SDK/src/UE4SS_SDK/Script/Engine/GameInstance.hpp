#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ENetworkFailure.hpp>
#include <UE4SS_SDK/Script/Engine/ETravelFailure.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULocalPlayer;
    class UObject;
    class UOnlineSession;

    // Super Size: 0x28
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<ULocalPlayer*> LocalPlayers{}; // 0x38
        UOnlineSession* OnlineSession{}; // 0x48
        TArray<UObject*> ReferencedObjects{}; // 0x50
        uint8 padding_2[0x18]{}; // 0x60
        FMulticastScriptDelegate OnPawnControllerChangedDelegates{}; // 0x78
        uint8 padding_3[0x120]{}; // 0x88

        // Functions.
        void ReceiveShutdown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:ReceiveShutdown", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:ReceiveInit", 0)
            UE_CALL_FUNCTION()
        }
        void HandleTravelError(TEnumAsByte<ETravelFailure::Type> FailureType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:HandleTravelError", 1)
            UE_COPY_PROPERTY_CUSTOM(FailureType, TEnumAsByte<ETravelFailure::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleNetworkError(TEnumAsByte<ENetworkFailure::Type> FailureType, bool bIsServer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:HandleNetworkError", 2)
            UE_COPY_PROPERTY_CUSTOM(FailureType, TEnumAsByte<ENetworkFailure::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsServer, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void DebugRemovePlayer(int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:DebugRemovePlayer", 4)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugCreatePlayer(int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameInstance:DebugCreatePlayer", 4)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
