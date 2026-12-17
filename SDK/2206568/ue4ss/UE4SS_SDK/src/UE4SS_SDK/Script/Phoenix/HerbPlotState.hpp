#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHerbGrowthState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerbPlot;

    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UHerbPlotState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xD0]{}; // 0x28
        AHerbPlot* HerbPlotActor{}; // 0xF8
        uint8 padding_2[0x18]{}; // 0x100

        // Functions.
        bool IsGrowing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:IsGrowing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetYield()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetYield", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetRegrowthTimeRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetRegrowthTimeRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetPlotID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetPlotID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetPlantID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetPlantID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetIsInSanctuary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetIsInSanctuary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FTimespan GetGrowthTimeRemaining()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetGrowthTimeRemaining", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        EHerbGrowthState GetGrowthState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetGrowthState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EHerbGrowthState, 0x0)
        }
        float GetGrowthProgressRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetGrowthProgressRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetFertilizerID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotState:GetFertilizerID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
