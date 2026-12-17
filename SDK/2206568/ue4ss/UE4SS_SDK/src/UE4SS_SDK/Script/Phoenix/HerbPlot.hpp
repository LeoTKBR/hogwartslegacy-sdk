#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHerbGrowthState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerb;
    class AHerbPlot;
    class UAkAudioEvent;
    class UChildActorComponent;
    class UHerbPlotState;

    // Super Size: 0x298
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API AHerbPlot : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate HerbPlotBecomeActiveDelegate{}; // 0x298
        FMulticastScriptDelegate HerbPlotBecomeInactiveDelegate{}; // 0x2A8
        uint8 padding_1[0x8]{}; // 0x2B8
        UAkAudioEvent* PotionedSFXEvent{}; // 0x2C0
        UAkAudioEvent* FertilizedSFXEvent{}; // 0x2C8
        UAkAudioEvent* PlantedSFXEvent{}; // 0x2D0
        uint8 padding_2[0x20]{}; // 0x2D8
        AHerbPlot* LeftNeighbor{}; // 0x2F8
        AHerbPlot* RightNeighbor{}; // 0x300
        uint8 padding_3[0x8]{}; // 0x308

        // Functions.
        static void SetPlotNeighborsFromChildComponents(TArray<UChildActorComponent*>& ChildComponents, bool bLoopNeighbors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:SetPlotNeighborsFromChildComponents", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HerbPlot")
            UE_COPY_PROPERTY_CUSTOM(bLoopNeighbors, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ChildComponents, TArray<UChildActorComponent*>, 0x0)
        }
        void PlantSeed(FName PlantID, FName InteractorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:PlantSeed", 16)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteractorID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OpenPlotUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:OpenPlotUI", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyInitialize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyInitialize", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyHerbPlanted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyHerbPlanted", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyHerbDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyHerbDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyHarvested(bool bIsMultiHarvest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyHarvested", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsMultiHarvest, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void NotifyGrowAfterInitialize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyGrowAfterInitialize", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyFertilized(bool IsFertilized, FName FertilizerID, bool IsInitialState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyFertilized", 13)
            UE_COPY_PROPERTY_CUSTOM(IsFertilized, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsInitialState, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void NotifyCompleteGrowth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyCompleteGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyBeginGrowth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:NotifyBeginGrowth", 0)
            UE_CALL_FUNCTION()
        }
        bool IsInLineWithNeighbors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:IsInLineWithNeighbors", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HerbPlotBecomeInactiveDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:HerbPlotBecomeInactiveDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void HerbPlotBecomeActiveDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:HerbPlotBecomeActiveDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void HarvestHerb(FName CollectorCharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:HarvestHerb", 8)
            UE_COPY_PROPERTY_CUSTOM(CollectorCharacterID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        UHerbPlotState* GetPlotState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:GetPlotState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHerbPlotState*, 0x0)
        }
        AHerb* GetPlantedHerb()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:GetPlantedHerb", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AHerb*, 0x0)
        }
        void ForceState(FName PlantID, FName FertilizerID, EHerbGrowthState GrowthState, float GrowthProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:ForceState", 24)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(GrowthState, EHerbGrowthState, 0x10)
            UE_COPY_PROPERTY_CUSTOM(GrowthProgress, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void ForceGrowthState(EHerbGrowthState GrowthState, float GrowthProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:ForceGrowthState", 8)
            UE_COPY_PROPERTY_CUSTOM(GrowthState, EHerbGrowthState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GrowthProgress, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void EnableCustomCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:EnableCustomCamera", 0)
            UE_CALL_FUNCTION()
        }
        void DisableCustomCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:DisableCustomCamera", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyHerb()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:DestroyHerb", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyFertilizer(FName FertilizerID, FName InteractorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlot:ApplyFertilizer", 16)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteractorID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
