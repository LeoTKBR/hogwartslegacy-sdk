#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ADebugCameraController;
    class APawn;
    class UCheatManagerExtension;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheatManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ADebugCameraController* DebugCameraControllerRef{}; // 0x28
        TSubclassOf<ADebugCameraController> DebugCameraControllerClass{}; // 0x30
        uint8 padding_1[0x40]{}; // 0x38
        TArray<UCheatManagerExtension*> CheatManagerExtensions{}; // 0x78

        // Functions.
        void Walk()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Walk", 0)
            UE_CALL_FUNCTION()
        }
        void ViewSelf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ViewSelf", 0)
            UE_CALL_FUNCTION()
        }
        void ViewPlayer(FString& S)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ViewPlayer", 16)
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ViewClass(TSubclassOf<AActor> DesiredClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ViewClass", 8)
            UE_COPY_PROPERTY_CUSTOM(DesiredClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ViewActor(FName ActorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ViewActor", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSafeArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:UpdateSafeArea", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleServerStatReplicatorUpdateStatNet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ToggleServerStatReplicatorUpdateStatNet", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleServerStatReplicatorClientOverwrite()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ToggleServerStatReplicatorClientOverwrite", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleDebugCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ToggleDebugCamera", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleAILogging()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ToggleAILogging", 0)
            UE_CALL_FUNCTION()
        }
        void TestCollisionDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:TestCollisionDistance", 0)
            UE_CALL_FUNCTION()
        }
        void Teleport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Teleport", 0)
            UE_CALL_FUNCTION()
        }
        void Summon(FString& ClassName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Summon", 16)
            UE_COPY_PROPERTY_CUSTOM(ClassName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StreamLevelOut(FName PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:StreamLevelOut", 8)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void StreamLevelIn(FName PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:StreamLevelIn", 8)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnServerStatReplicator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:SpawnServerStatReplicator", 0)
            UE_CALL_FUNCTION()
        }
        void Slomo(float NewTimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Slomo", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTimeDilation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWorldOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:SetWorldOrigin", 0)
            UE_CALL_FUNCTION()
        }
        void SetMouseSensitivityToDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:SetMouseSensitivityToDefault", 0)
            UE_CALL_FUNCTION()
        }
        void ServerToggleAILogging()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ServerToggleAILogging", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveInitCheatManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ReceiveInitCheatManager", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ReceiveEndPlay", 0)
            UE_CALL_FUNCTION()
        }
        void PlayersOnly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:PlayersOnly", 0)
            UE_CALL_FUNCTION()
        }
        void OnlyLoadLevel(FName PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:OnlyLoadLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void LogLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:LogLoc", 0)
            UE_CALL_FUNCTION()
        }
        void InvertMouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:InvertMouse", 0)
            UE_CALL_FUNCTION()
        }
        void God()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:God", 0)
            UE_CALL_FUNCTION()
        }
        void Ghost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Ghost", 0)
            UE_CALL_FUNCTION()
        }
        void FreezeFrame(float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:FreezeFrame", 4)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Fly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:Fly", 0)
            UE_CALL_FUNCTION()
        }
        void FlushLog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:FlushLog", 0)
            UE_CALL_FUNCTION()
        }
        void EnableDebugCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:EnableDebugCamera", 0)
            UE_CALL_FUNCTION()
        }
        void DumpVoiceMutingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DumpVoiceMutingState", 0)
            UE_CALL_FUNCTION()
        }
        void DumpPartyState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DumpPartyState", 0)
            UE_CALL_FUNCTION()
        }
        void DumpOnlineSessionState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DumpOnlineSessionState", 0)
            UE_CALL_FUNCTION()
        }
        void DumpChatState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DumpChatState", 0)
            UE_CALL_FUNCTION()
        }
        void DisableDebugCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DisableDebugCamera", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DestroyTarget", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyServerStatReplicator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DestroyServerStatReplicator", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyPawns(TSubclassOf<APawn> aClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DestroyPawns", 8)
            UE_COPY_PROPERTY_CUSTOM(aClass, TSubclassOf<APawn>, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyAllPawnsExceptTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DestroyAllPawnsExceptTarget", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyAll(TSubclassOf<AActor> aClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DestroyAll", 8)
            UE_COPY_PROPERTY_CUSTOM(aClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepSize(float HalfHeight, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepSize", 8)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepPawn", 0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepComplex(bool bTraceComplex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepComplex", 1)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepClear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepClear", 0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepChannel(TEnumAsByte<ECollisionChannel> Channel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepChannel", 1)
            UE_COPY_PROPERTY_CUSTOM(Channel, TEnumAsByte<ECollisionChannel>, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweepCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweepCapture", 0)
            UE_CALL_FUNCTION()
        }
        void DebugCapsuleSweep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DebugCapsuleSweep", 0)
            UE_CALL_FUNCTION()
        }
        void DamageTarget(float DamageAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:DamageTarget", 4)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheatScript(FString& ScriptName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:CheatScript", 16)
            UE_COPY_PROPERTY_CUSTOM(ScriptName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeSize(float F)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:ChangeSize", 4)
            UE_COPY_PROPERTY_CUSTOM(F, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BugItStringCreator(FVector ViewLocation, FRotator ViewRotation, FString& GoString, FString& LocString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:BugItStringCreator", 56)
            UE_COPY_VECTOR(ViewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GoString, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocString, FString, 0x28)
        }
        void BugItGo(float X, float Y, float Z, float Pitch, float Yaw, float Roll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:BugItGo", 24)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Pitch, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Roll, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void BugIt(FString& ScreenShotDescription)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CheatManager:BugIt", 16)
            UE_COPY_PROPERTY_CUSTOM(ScreenShotDescription, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
