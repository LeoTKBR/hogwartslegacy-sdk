#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AController;
    class AGameModeBase;
    class APlayerState;
    class ASpectatorPawn;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameStateBase : public WSDK::AInfo
    {
    public:
        // Properties.
        TSubclassOf<AGameModeBase> GameModeClass{}; // 0x248
        AGameModeBase* AuthorityGameMode{}; // 0x250
        TSubclassOf<ASpectatorPawn> SpectatorClass{}; // 0x258
        TArray<APlayerState*> PlayerArray{}; // 0x260
        bool bReplicatedHasBegunPlay{}; // 0x270
        uint8 padding_1[0x3]{}; // 0x271
        float ReplicatedWorldTimeSeconds{}; // 0x274
        float ServerWorldTimeSecondsDelta{}; // 0x278
        float ServerWorldTimeSecondsUpdateFrequency{}; // 0x27C
        uint8 padding_2[0x18]{}; // 0x280

        // Functions.
        void OnRep_SpectatorClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:OnRep_SpectatorClass", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedWorldTimeSeconds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:OnRep_ReplicatedWorldTimeSeconds", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedHasBegunPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:OnRep_ReplicatedHasBegunPlay", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_GameModeClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:OnRep_GameModeClass", 0)
            UE_CALL_FUNCTION()
        }
        bool HasMatchStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:HasMatchStarted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasMatchEnded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:HasMatchEnded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasBegunPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:HasBegunPlay", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetServerWorldTimeSeconds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:GetServerWorldTimeSeconds", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlayerStartTime(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:GetPlayerStartTime", 12)
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetPlayerRespawnDelay(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameStateBase:GetPlayerRespawnDelay", 12)
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
