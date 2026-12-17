#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Dungeons/BluePrints/E_AVA_DungeonType/E_AVA_DungeonType.hpp>
#include <UE4SS_SDK/Game/Gameplay/Dungeons/BluePrints/E_DungeonEntranceLockTypes/E_DungeonEntranceLockTypes.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseMissionList.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_DungeonInteract_C;
    class UBoxComponent;
    class UChildActorComponent;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USphereComponent;
    class UTargetComponent;
    class UWorld;

    // Super Size: 0x248
    // Size: 0x3D8 (unaligned: 0x3D6, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DungeonLOCs_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UChildActorComponent* BP_DungeonLOC_Marker{}; // 0x250
        USceneComponent* DungeonLocation{}; // 0x258
        UBoxComponent* EntranceBlocker{}; // 0x260
        USphereComponent* Sphere{}; // 0x268
        UChildActorComponent* InteractChildActor{}; // 0x270
        USceneComponent* SwimmingTransform{}; // 0x278
        USceneComponent* CairnATransform{}; // 0x280
        USceneComponent* SanctumTransform{}; // 0x288
        UChildActorComponent* Parent{}; // 0x290
        UTargetComponent* Target{}; // 0x298
        USceneComponent* DefaultSceneRoot{}; // 0x2A0
        FDataTableRowHandle DungeonNameList{}; // 0x2A8
        UChildActorComponent* NewVar_2{}; // 0x2B8
        bool IsExit{}; // 0x2C0
        TEnumAsByte<E_AVA_DungeonType::Type> DungeonType{}; // 0x2C1
        bool TurnOFFGeo{}; // 0x2C2
        bool TurnOFFMarker{}; // 0x2C3
        uint8 padding_1[0x4]{}; // 0x2C4
        FString PlayerStartTag{}; // 0x2C8
        bool TurnOnBeaconDebug{}; // 0x2D8
        uint8 padding_2[0x3]{}; // 0x2D9
        int32 ActivationRange{}; // 0x2DC
        int32 EnterExitRange{}; // 0x2E0
        uint8 padding_3[0x4]{}; // 0x2E4
        TMap<TEnumAsByte<E_AVA_DungeonType::Type>, TSoftClassPtr<AActor>> DungeonTypeToMesh{}; // 0x2E8
        TEnumAsByte<E_DungeonEntranceLockTypes::Type> LockType{}; // 0x338
        bool UseMissionCheck{}; // 0x339
        uint8 padding_4[0x2]{}; // 0x33A
        FDatabaseMissionList MissionLock{}; // 0x33C
        TEnumAsByte<MissionStatus> MissionStateRequired{}; // 0x344
        bool ToggleOpeningCollision{}; // 0x345
        bool UseStatCheck{}; // 0x346
        uint8 padding_5[0x1]{}; // 0x347
        FStatList StatName{}; // 0x348
        int32 NeededStatValue{}; // 0x350
        bool UseLockCheck{}; // 0x354
        uint8 padding_6[0x3]{}; // 0x355
        FName LockId{}; // 0x358
        ELockStates NeededLockState{}; // 0x360
        uint8 padding_7[0x3]{}; // 0x361
        FName DungeonName{}; // 0x364
        uint8 padding_8[0x4]{}; // 0x36C
        TSoftObjectPtr<UWorld> WorldToLoad{}; // 0x370
        int32 EntranceIndex{}; // 0x398
        uint8 padding_9[0x4]{}; // 0x39C
        ABP_DungeonInteract_C* InteractActor{}; // 0x3A0
        bool AlwaysAllowEnter{}; // 0x3A8
        bool RequireSwitch{}; // 0x3A9
        bool SwitchActive{}; // 0x3AA
        bool EnableAudio{}; // 0x3AB
        uint8 padding_10[0x4]{}; // 0x3AC
        FString BeaconText{}; // 0x3B0
        bool UseTimeOfDayCheck{}; // 0x3C0
        uint8 padding_11[0x3]{}; // 0x3C1
        FVector2D TimeOfDayRange{}; // 0x3C4
        bool BlockerCollisionOff{}; // 0x3CC
        uint8 padding_12[0x3]{}; // 0x3CD
        float DayOrNight{}; // 0x3D0
        bool DisableCompanionsOnEnter{}; // 0x3D4
        bool BeaconOff{}; // 0x3D5

        // Functions.
        void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:GetDungeonDatatableHandle", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DungeonNameList, FDataTableRowHandle, 0x0)
        }
        FName GetUniqueBeaconId()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:GetUniqueBeaconId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void DayNightCheck(bool& CheckPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:DayNightCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CheckPassed, bool, 0x0)
        }
        void SetLockState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:SetLockState", 0)
            UE_CALL_FUNCTION()
        }
        void MissionStateCheck(bool& MissionCheckPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:MissionStateCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionCheckPassed, bool, 0x0)
        }
        void LockCheck(bool& LockPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:LockCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LockPassed, bool, 0x0)
        }
        void StatCheck(bool& Load)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:StatCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Load, bool, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInteractCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:UpdateInteractCheck", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BP_IFACE_Sanctum_Dungeon_1_Healed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:BP_IFACE_Sanctum_Dungeon_1_Healed", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchOn(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:SwitchOn", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AudioCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:AudioCheck", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Sanctum_Dungeon_1_Destroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:BP_IFACE_Sanctum_Dungeon_1_Destroyed", 0)
            UE_CALL_FUNCTION()
        }
        void NTR_02_Updated(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:NTR_02_Updated", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void BP_IFACE_Santum_Dungeon_Entrance_START()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:BP_IFACE_Santum_Dungeon_Entrance_START", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchOff(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:SwitchOff", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DungeonLocsInteractUpdate(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:DungeonLocsInteractUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Santum_Dungeon_Entrance_END()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:BP_IFACE_Santum_Dungeon_Entrance_END", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterDungeon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:RegisterDungeon", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteLevelLoad()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:ExecuteLevelLoad", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_DungeonLOCs(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs.BP_DungeonLOCs_C:ExecuteUbergraph_BP_DungeonLOCs", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
