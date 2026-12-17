#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Data/Dungeons/STR_TransientDungeonListData/STR_TransientDungeonListData.hpp>
#include <UE4SS_SDK/Game/Gameplay/Dungeons/BluePrints/E_AVA_DungeonType/E_AVA_DungeonType.hpp>
#include <UE4SS_SDK/Game/Gameplay/Dungeons/BluePrints/E_DungeonEntranceLockTypes/E_DungeonEntranceLockTypes.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/ModSupport/DungeonEntrancePlacement.hpp>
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

    // Super Size: 0x260
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DungeonEntrance_C : public WSDK::ADungeonEntrancePlacement
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UChildActorComponent* BP_DungeonLOC_Marker{}; // 0x268
        USceneComponent* DungeonLocation{}; // 0x270
        UBoxComponent* EntranceBlocker{}; // 0x278
        USphereComponent* Sphere{}; // 0x280
        UChildActorComponent* InteractChildActor{}; // 0x288
        USceneComponent* SwimmingTransform{}; // 0x290
        USceneComponent* CairnATransform{}; // 0x298
        USceneComponent* SanctumTransform{}; // 0x2A0
        UChildActorComponent* Parent{}; // 0x2A8
        UTargetComponent* Target{}; // 0x2B0
        USceneComponent* DefaultSceneRoot{}; // 0x2B8
        UChildActorComponent* NewVar_2{}; // 0x2C0
        FString PlayerStartTag{}; // 0x2C8
        TMap<TEnumAsByte<E_AVA_DungeonType::Type>, TSoftClassPtr<AActor>> DungeonTypeToMesh{}; // 0x2D8
        TEnumAsByte<E_DungeonEntranceLockTypes::Type> LockType{}; // 0x328
        uint8 padding_1[0x7]{}; // 0x329
        TSoftObjectPtr<UWorld> WorldToLoad{}; // 0x330
        ABP_DungeonInteract_C* InteractActor{}; // 0x358
        bool SwitchActive{}; // 0x360
        bool EnableAudio{}; // 0x361
        uint8 padding_2[0x6]{}; // 0x362
        FString BeaconText{}; // 0x368
        FSTR_TransientDungeonListData EntranceData{}; // 0x378

        // Functions.
        void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:GetDungeonDatatableHandle", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DungeonNameList, FDataTableRowHandle, 0x0)
        }
        FName GetUniqueBeaconId()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:GetUniqueBeaconId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void GetDungeonTypeFromName(FName DungeonTypeName, TEnumAsByte<E_AVA_DungeonType::Type>& DungeonType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:GetDungeonTypeFromName", 9)
            UE_COPY_PROPERTY_CUSTOM(DungeonTypeName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DungeonType, TEnumAsByte<E_AVA_DungeonType::Type>, 0x8)
        }
        void DayNightCheck(bool& CheckPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:DayNightCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CheckPassed, bool, 0x0)
        }
        void SetLockState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:SetLockState", 0)
            UE_CALL_FUNCTION()
        }
        void MissionStateCheck(bool& MissionCheckPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:MissionStateCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionCheckPassed, bool, 0x0)
        }
        void LockCheck(bool& LockPassed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:LockCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LockPassed, bool, 0x0)
        }
        void StatCheck(bool& Load)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:StatCheck", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Load, bool, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Sanctum_Dungeon_1_Healed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:BP_IFACE_Sanctum_Dungeon_1_Healed", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInteractCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:UpdateInteractCheck", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BP_IFACE_Sanctum_Dungeon_1_Destroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:BP_IFACE_Sanctum_Dungeon_1_Destroyed", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchOn(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:SwitchOn", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AudioCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:AudioCheck", 0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Santum_Dungeon_Entrance_START()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:BP_IFACE_Santum_Dungeon_Entrance_START", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchOff(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:SwitchOff", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DungeonLocsInteractUpdate(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:DungeonLocsInteractUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_IFACE_Santum_Dungeon_Entrance_END()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:BP_IFACE_Santum_Dungeon_Entrance_END", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterDungeon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:RegisterDungeon", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteLevelLoad()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:ExecuteLevelLoad", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_DungeonEntrance(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/Blueprints/BP_DungeonEntrance.BP_DungeonEntrance_C:ExecuteUbergraph_BP_DungeonEntrance", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
