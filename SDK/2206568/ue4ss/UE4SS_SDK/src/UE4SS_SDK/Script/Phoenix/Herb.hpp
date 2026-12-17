#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerbPlot;

    // Super Size: 0x298
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AHerb : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        int64 RespawnTime{}; // 0x2A0
        uint8 padding_2[0x8]{}; // 0x2A8
        int32 CurrentStage{}; // 0x2B0
        uint8 padding_3[0x1C]{}; // 0x2B4

        // Functions.
        bool TryCreateBeacon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:TryCreateBeacon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void NotifyStageChange(int32 NewStage, bool bIsInitialState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:NotifyStageChange", 5)
            UE_COPY_PROPERTY_CUSTOM(NewStage, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsInitialState, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsMultiHarvestable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:IsMultiHarvestable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInPlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:IsInPlot", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFinalStage(int32 Stage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:IsFinalStage", 5)
            UE_COPY_PROPERTY_CUSTOM(Stage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        AHerbPlot* GetPlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:GetPlot", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AHerbPlot*, 0x0)
        }
        static FName GetPlantByproductID(FName PlantID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:GetPlantByproductID", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Herb")
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        int32 GetNumStages()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:GetNumStages", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static bool GetHasInventorySpaceToHarvestPlantOfType(FName PlantID, FName CollectorCharacterID, FName FertilizerID, bool bIsPlanted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:GetHasInventorySpaceToHarvestPlantOfType", 26)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Herb")
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectorCharacterID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIsPlanted, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        void FinishHarvestingHerb()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:FinishHarvestingHerb", 0)
            UE_CALL_FUNCTION()
        }
        void BP_NotifyHerbPlanted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:BP_NotifyHerbPlanted", 0)
            UE_CALL_FUNCTION()
        }
        void BP_NotifyHerbHarvested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:BP_NotifyHerbHarvested", 0)
            UE_CALL_FUNCTION()
        }
        void BP_NotifyHerbDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Herb:BP_NotifyHerbDestroyed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
