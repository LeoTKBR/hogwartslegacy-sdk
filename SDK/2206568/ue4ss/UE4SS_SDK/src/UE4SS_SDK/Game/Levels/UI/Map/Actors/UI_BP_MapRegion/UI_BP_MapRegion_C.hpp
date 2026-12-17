#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ESplineMeshAxis.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class USplineComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AUI_BP_MapRegion_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250
        TEnumAsByte<ESplineMeshAxis::Type> regionForwardAxis{}; // 0x258
        uint8 padding_1[0x7]{}; // 0x259
        UMaterialInstanceDynamic* regionDynamicMaterial{}; // 0x260
        TArray<UStaticMeshComponent*> RegionMeshes{}; // 0x268
        TArray<UMaterialInstance*> DynamicMaterialInstances{}; // 0x278

        // Functions.
        void CreateSpline(USplineComponent* SplineComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Map/Actors/UI_BP_MapRegion.UI_BP_MapRegion_C:CreateSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Show(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Map/Actors/UI_BP_MapRegion.UI_BP_MapRegion_C:Show", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Map/Actors/UI_BP_MapRegion.UI_BP_MapRegion_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSpline_Event_1(USplineComponent* SplineComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Map/Actors/UI_BP_MapRegion.UI_BP_MapRegion_C:SetupSpline_Event_1", 8)
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MapRegion(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Map/Actors/UI_BP_MapRegion.UI_BP_MapRegion_C:ExecuteUbergraph_UI_BP_MapRegion", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
