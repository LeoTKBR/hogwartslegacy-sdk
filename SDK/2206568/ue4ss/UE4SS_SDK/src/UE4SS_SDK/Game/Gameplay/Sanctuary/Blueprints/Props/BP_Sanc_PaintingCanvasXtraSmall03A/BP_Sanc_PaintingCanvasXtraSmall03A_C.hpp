#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UConjurationSnappingWallComponent;
    class UConjurationSurfaceShapeComponent;
    class UPhysicalResponseComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_PaintingCanvasXtraSmall03A_C : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UConjurationSnappingWallComponent* ConjurationSnappingWall{}; // 0x2B0
        UConjurationSurfaceShapeComponent* ConjurationSurfaceShape{}; // 0x2B8
        UStaticMeshComponent* SM_Sanc_PaintingCanvasMedium_05{}; // 0x2C0
        UStaticMeshComponent* StaticMeshComponent0{}; // 0x2C8
        UPhysicalResponseComponent* PhysicalResponse{}; // 0x2D0
        USceneComponent* Scene{}; // 0x2D8

        // Functions.
        void ObjectConjured()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ObjectConjured", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ObjectTransformationCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ObjectTransformationConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectVanished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ObjectVanished", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectPhysicalResponseImpact(float ImpactIntensity, FName SpellName, FName ResponseConfigName, FVector& ImpactLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ObjectPhysicalResponseImpact", 32)
            UE_COPY_PROPERTY_CUSTOM(ImpactIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ResponseConfigName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_BP_Sanc_PaintingCanvasXtraSmall03A(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_PaintingCanvasXtraSmall03A.BP_Sanc_PaintingCanvasXtraSmall03A_C:ExecuteUbergraph_BP_Sanc_PaintingCanvasXtraSmall03A", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
