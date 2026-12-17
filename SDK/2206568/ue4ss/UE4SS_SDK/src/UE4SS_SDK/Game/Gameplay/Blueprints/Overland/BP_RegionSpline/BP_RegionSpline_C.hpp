#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Overland/E_RegionNames/E_RegionNames.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixMapRegion.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class USplineComponent;

    // Super Size: 0x290
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_RegionSpline_C : public WSDK::APhoenixMapRegion
    {
    public:
        // Properties.
        USplineComponent* Spline{}; // 0x290
        TMap<TEnumAsByte<E_RegionNames::Type>, FLinearColor> RegionMap{}; // 0x298
        UMaterialInstanceDynamic* Material{}; // 0x2E8

        // Functions.
        void ReverseSplineOrder()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Overland/BP_RegionSpline.BP_RegionSpline_C:ReverseSplineOrder", 0)
            UE_CALL_FUNCTION()
        }
        void Show(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Overland/BP_RegionSpline.BP_RegionSpline_C:Show", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateSpline(USplineComponent* SplineComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Overland/BP_RegionSpline.BP_RegionSpline_C:CreateSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Overland/BP_RegionSpline.BP_RegionSpline_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
