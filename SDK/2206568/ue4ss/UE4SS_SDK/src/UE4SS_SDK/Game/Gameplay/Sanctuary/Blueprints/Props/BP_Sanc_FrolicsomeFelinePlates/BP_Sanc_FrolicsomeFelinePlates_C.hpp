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
    class UBoxComponent;
    class UConjurationSnappingWallComponent;
    class UConjurationSurfaceShapeComponent;
    class UDecalComponent;
    class UPhysicalResponseComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_FrolicsomeFelinePlates_C : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UDecalComponent* SideStandingBrownCat1{}; // 0x2B0
        UDecalComponent* LyingBrownKitten4{}; // 0x2B8
        UBoxComponent* BoxCollision{}; // 0x2C0
        USceneComponent* Plate1{}; // 0x2C8
        USceneComponent* Plate5{}; // 0x2D0
        USceneComponent* Plate2{}; // 0x2D8
        USceneComponent* Plate4{}; // 0x2E0
        UStaticMeshComponent* StaticMeshComponent0{}; // 0x2E8
        UStaticMeshComponent* StaticMeshComponent1{}; // 0x2F0
        UStaticMeshComponent* StaticMeshComponent2{}; // 0x2F8
        UStaticMeshComponent* StaticMeshComponent3{}; // 0x300
        UStaticMeshComponent* StaticMeshComponent5{}; // 0x308
        UStaticMeshComponent* StaticMeshComponent4{}; // 0x310
        UPhysicalResponseComponent* PhysicalResponse6{}; // 0x318
        UPhysicalResponseComponent* PhysicalResponse5{}; // 0x320
        UPhysicalResponseComponent* PhysicalResponse4{}; // 0x328
        UPhysicalResponseComponent* PhysicalResponse3{}; // 0x330
        UPhysicalResponseComponent* PhysicalResponse2{}; // 0x338
        UPhysicalResponseComponent* PhysicalResponse1{}; // 0x340
        UStaticMeshComponent* StaticMeshComponent6{}; // 0x348
        UPhysicalResponseComponent* PhysicalResponse{}; // 0x350
        UDecalComponent* SittingGreyKitten6{}; // 0x358
        UDecalComponent* SittingGreyCat{}; // 0x360
        UDecalComponent* SittingGreyKitten7{}; // 0x368
        UDecalComponent* LyingGreyCat1{}; // 0x370
        UDecalComponent* SittingGreyKitten2{}; // 0x378
        UDecalComponent* LyingBrownKitten2{}; // 0x380
        UDecalComponent* SittingGreyKitten4{}; // 0x388
        UDecalComponent* SittingYellowCat2{}; // 0x390
        UConjurationSnappingWallComponent* ConjurationSnappingWall{}; // 0x398
        UConjurationSurfaceShapeComponent* ConjurationSurfaceShape{}; // 0x3A0
        USceneComponent* Scene1{}; // 0x3A8

        // Functions.
        void ObjectConjured()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectConjured", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectTransformationCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectTransformationConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectVanished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectVanished", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationStarted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectTransformationStarted", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectPhysicalResponseImpact(float ImpactIntensity, FName SpellName, FName ResponseConfigName, FVector& ImpactLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ObjectPhysicalResponseImpact", 32)
            UE_COPY_PROPERTY_CUSTOM(ImpactIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ResponseConfigName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_BP_Sanc_FrolicsomeFelinePlates(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FrolicsomeFelinePlates.BP_Sanc_FrolicsomeFelinePlates_C:ExecuteUbergraph_BP_Sanc_FrolicsomeFelinePlates", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
