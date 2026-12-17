#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindDebugCommandManager.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixMMCommandImplementations : public WSDK::UMastermindDebugCommandManager
    {
    public:
        // Properties.
        uint8 padding_1[0x78]{}; // 0x60

        // Functions.
        void ToggleWorldBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:ToggleWorldBounds", 0)
            UE_CALL_FUNCTION()
        }
        static bool ToggleWImGUIMainWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:ToggleWImGUIMainWindow", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixMMCommandImplementations")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void RunAtDungeonExitDelegate(FVector TargetLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:RunAtDungeonExitDelegate", 12)
            UE_COPY_VECTOR(TargetLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void RunAtDungeonDelegate(FVector TargetLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:RunAtDungeonDelegate", 12)
            UE_COPY_VECTOR(TargetLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:ReleaseCamera", 0)
            UE_CALL_FUNCTION()
        }
        void QATargetNearestEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QATargetNearestEnemy", 0)
            UE_CALL_FUNCTION()
        }
        void QAStreamingRecordSession(FString& SessionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAStreamingRecordSession", 16)
            UE_COPY_PROPERTY_CUSTOM(SessionName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAStreamingForceUnload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAStreamingForceUnload", 0)
            UE_CALL_FUNCTION()
        }
        void QASetPlayerStart(float locX, float locY, float locZ, float rotX, float rotY, float rotZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QASetPlayerStart", 24)
            UE_COPY_PROPERTY_CUSTOM(locX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(locY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(locZ, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(rotX, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(rotY, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(rotZ, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void QASetPlayerRotation(float rotX, float rotY, float rotZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QASetPlayerRotation", 12)
            UE_COPY_PROPERTY_CUSTOM(rotX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(rotY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(rotZ, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void QARunForward(float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QARunForward", 4)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunAtDungeonExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QARunAtDungeonExit", 0)
            UE_CALL_FUNCTION()
        }
        void QARunAtDungeonEntrance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QARunAtDungeonEntrance", 0)
            UE_CALL_FUNCTION()
        }
        void QARecordPlayerLocation(FString& IdentifyingString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QARecordPlayerLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(IdentifyingString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAPressButtonConsole(FString& ButtonName, float TimePressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAPressButtonConsole", 20)
            UE_COPY_PROPERTY_CUSTOM(ButtonName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimePressed, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void QAPlayerLookInDirection(float AroundY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAPlayerLookInDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(AroundY, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void QALookAtActor(FString& ActorName, float Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALookAtActor", 20)
            UE_COPY_PROPERTY_CUSTOM(ActorName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void QALockPlayerPosition(bool Set, float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALockPlayerPosition", 16)
            UE_COPY_PROPERTY_CUSTOM(Set, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void QALockPlayerAtCurrentPosition(bool Set)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALockPlayerAtCurrentPosition", 1)
            UE_COPY_PROPERTY_CUSTOM(Set, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void QALocationLogRemoveLast()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALocationLogRemoveLast", 0)
            UE_CALL_FUNCTION()
        }
        void QALocationLogDump()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALocationLogDump", 0)
            UE_CALL_FUNCTION()
        }
        void QALocationLogClear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALocationLogClear", 0)
            UE_CALL_FUNCTION()
        }
        void QALocationLogAdd(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALocationLogAdd", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QALevelUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QALevelUp", 0)
            UE_CALL_FUNCTION()
        }
        void QAKillNearestEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAKillNearestEnemy", 0)
            UE_CALL_FUNCTION()
        }
        void QAKillEnemiesInRadius(float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAKillEnemiesInRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAIsLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAIsLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void QAHoldMMUntilFinishedStreaming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAHoldMMUntilFinishedStreaming", 0)
            UE_CALL_FUNCTION()
        }
        void QAGoToPosition(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGoToPosition", 12)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void QAGodMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGodMode", 0)
            UE_CALL_FUNCTION()
        }
        void QAGivePlayerResource(FString& ResourceType, float Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGivePlayerResource", 20)
            UE_COPY_PROPERTY_CUSTOM(ResourceType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void QAGivePlayer(FString& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGivePlayer", 16)
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAGetUpscaleMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetUpscaleMode", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetTODLocations(FString& TODGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetTODLocations", 16)
            UE_COPY_PROPERTY_CUSTOM(TODGroup, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAGetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetTime", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetScreenResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetScreenResolution", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetPSOProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetPSOProgress", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetPOIs(FString& SearchString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetPOIs", 16)
            UE_COPY_PROPERTY_CUSTOM(SearchString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAGetPlayerWorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetPlayerWorldLocation", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetPlayerInformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetPlayerInformation", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetPlatform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetPlatform", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetOverlandTileInformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetOverlandTileInformation", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetOverlandLightProbeCaptureTimes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetOverlandLightProbeCaptureTimes", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetNearbyEnemies()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetNearbyEnemies", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetNearbyActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetNearbyActors", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetGameStateInformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetGameStateInformation", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetCL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetCL", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetCameraInformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetCameraInformation", 0)
            UE_CALL_FUNCTION()
        }
        void QAGetAverageFrametime(int32 FrameSampleCount, int32 SampleFrequencyMS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetAverageFrametime", 8)
            UE_COPY_PROPERTY_CUSTOM(FrameSampleCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SampleFrequencyMS, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void QAGetAllLocation(FString& ActorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QAGetAllLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QACameraLookInDirection(float AroundY, float AroundZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:QACameraLookInDirection", 8)
            UE_COPY_PROPERTY_CUSTOM(AroundY, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AroundZ, float, 0x4)
            UE_CALL_FUNCTION()
        }
        static bool InputKeyConsoleCommand(FString& KeyStates, FString& Button)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:InputKeyConsoleCommand", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixMMCommandImplementations")
            UE_COPY_PROPERTY_CUSTOM(KeyStates, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void HoldStreamingUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:HoldStreamingUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonDelegate(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixMMCommandImplementations:ButtonDelegate", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
