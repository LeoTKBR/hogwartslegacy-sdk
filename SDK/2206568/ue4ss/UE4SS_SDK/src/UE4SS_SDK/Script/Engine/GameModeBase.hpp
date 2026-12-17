#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AController;
    class AGameSession;
    class AGameStateBase;
    class AHUD;
    class APawn;
    class APlayerController;
    class APlayerState;
    class AServerStatReplicator;
    class ASpectatorPawn;
    class UObject;

    // Super Size: 0x248
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameModeBase : public WSDK::AInfo
    {
    public:
        // Properties.
        FString OptionsString{}; // 0x248
        TSubclassOf<AGameSession> GameSessionClass{}; // 0x258
        TSubclassOf<AGameStateBase> GameStateClass{}; // 0x260
        TSubclassOf<APlayerController> PlayerControllerClass{}; // 0x268
        TSubclassOf<APlayerState> PlayerStateClass{}; // 0x270
        TSubclassOf<AHUD> HUDClass{}; // 0x278
        TSubclassOf<APawn> DefaultPawnClass{}; // 0x280
        TSubclassOf<ASpectatorPawn> SpectatorClass{}; // 0x288
        TSubclassOf<APlayerController> ReplaySpectatorPlayerControllerClass{}; // 0x290
        TSubclassOf<AServerStatReplicator> ServerStatReplicatorClass{}; // 0x298
        AGameSession* GameSession{}; // 0x2A0
        AGameStateBase* GameState{}; // 0x2A8
        AServerStatReplicator* ServerStatReplicator{}; // 0x2B0
        FText DefaultPlayerName{}; // 0x2B8
        uint8 bUseSeamlessTravel : 1{}; // 0x2D0 (0x1)
        uint8 bStartPlayersAsSpectators : 1{}; // 0x2D0 (0x2)
        uint8 bPauseable : 1{}; // 0x2D0 (0x4)
        uint8 padding_1[0x17]{}; // 0x2D1

        // Functions.
        void StartPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:StartPlay", 0)
            UE_CALL_FUNCTION()
        }
        APawn* SpawnDefaultPawnFor(AController* NewPlayer, AActor* StartSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:SpawnDefaultPawnFor", 24)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartSpot, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x10)
        }
        APawn* SpawnDefaultPawnAtTransform(AController* NewPlayer, FTransform& SpawnTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:SpawnDefaultPawnAtTransform", 72)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x40)
        }
        bool ShouldReset(AActor* ActorToReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:ShouldReset", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorToReset, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ReturnToMainMenuHost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:ReturnToMainMenuHost", 0)
            UE_CALL_FUNCTION()
        }
        void RestartPlayerAtTransform(AController* NewPlayer, FTransform& SpawnTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:RestartPlayerAtTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
        }
        void RestartPlayerAtPlayerStart(AController* NewPlayer, AActor* StartSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:RestartPlayerAtPlayerStart", 16)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartSpot, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RestartPlayer(AController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:RestartPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:ResetLevel", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayerCanRestart(APlayerController* Player)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:PlayerCanRestart", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool MustSpectate(APlayerController* NewPlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:MustSpectate", 9)
            UE_COPY_PROPERTY_CUSTOM(NewPlayerController, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void K2_PostLogin(APlayerController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_PostLogin", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnSwapPlayerControllers(APlayerController* OldPC, APlayerController* NewPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_OnSwapPlayerControllers", 16)
            UE_COPY_PROPERTY_CUSTOM(OldPC, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPC, APlayerController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void K2_OnRestartPlayer(AController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_OnRestartPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnLogout(AController* ExitingController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_OnLogout", 8)
            UE_COPY_PROPERTY_CUSTOM(ExitingController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnChangeName(AController* Other, FString& NewName, bool bNameChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_OnChangeName", 25)
            UE_COPY_PROPERTY_CUSTOM(Other, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNameChange, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        AActor* K2_FindPlayerStart(AController* Player, FString& IncomingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:K2_FindPlayerStart", 32)
            UE_COPY_PROPERTY_CUSTOM(Player, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IncomingName, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
        void InitStartSpot(AActor* StartSpot, AController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:InitStartSpot", 16)
            UE_COPY_PROPERTY_CUSTOM(StartSpot, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, AController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void InitializeHUDForPlayer(APlayerController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:InitializeHUDForPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasMatchStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:HasMatchStarted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasMatchEnded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:HasMatchEnded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleStartingNewPlayer(APlayerController* NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:HandleStartingNewPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetNumSpectators()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:GetNumSpectators", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumPlayers()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:GetNumPlayers", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UClass* GetDefaultPawnClassForController(AController* InController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:GetDefaultPawnClassForController", 16)
            UE_COPY_PROPERTY_CUSTOM(InController, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
        AActor* FindPlayerStart(AController* Player, FString& IncomingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:FindPlayerStart", 32)
            UE_COPY_PROPERTY_CUSTOM(Player, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IncomingName, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
        AActor* ChoosePlayerStart(AController* Player)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:ChoosePlayerStart", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AController*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void ChangeName(AController* Controller, FString& NewName, bool bNameChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:ChangeName", 25)
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNameChange, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        bool CanSpectate(APlayerController* Viewer, APlayerState* ViewTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameModeBase:CanSpectate", 17)
            UE_COPY_PROPERTY_CUSTOM(Viewer, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ViewTarget, APlayerState*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
