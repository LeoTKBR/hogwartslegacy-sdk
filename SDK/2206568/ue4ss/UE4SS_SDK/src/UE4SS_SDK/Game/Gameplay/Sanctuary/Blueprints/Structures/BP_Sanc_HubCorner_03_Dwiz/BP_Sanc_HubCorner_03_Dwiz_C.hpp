#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03/BP_Sanc_HubCorner_03_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UBoxComponent;
    class UConjurationWallAlignmentComponent;
    class UDeferredChildActorComponent;
    class UStaticMeshComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x330
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCorner_03_Dwiz_C : public WSDK::ABP_Sanc_HubCorner_03_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x330
        UDeferredChildActorComponent* Deferred_Books01{}; // 0x338
        UDeferredChildActorComponent* Deferred_Dressing01{}; // 0x340
        UStaticMeshComponent* SM_Sanc_WallFill_02_Dwiz1{}; // 0x348
        UStaticMeshComponent* SM_Sanc_WallFill_02_Dwiz{}; // 0x350
        UStaticMeshComponent* SM_Sanc_Decal_01_Dwiz1{}; // 0x358
        UStaticMeshComponent* SM_Sanc_Bio_DressingDecal_Medium_01A2{}; // 0x360
        UStaticMeshComponent* SM_Sanc_Bio_DressingDecal_Medium_01A1{}; // 0x368
        UStaticMeshComponent* SM_Sanc_Decal_01_Dwiz{}; // 0x370
        UStaticMeshComponent* SM_Sanc_Wall_Border_Dwiz4{}; // 0x378
        UStaticMeshComponent* SM_Sanc_Wall_Border_Dwiz3{}; // 0x380
        UStaticMeshComponent* SM_Sanc_Wall_Border_Dwiz2{}; // 0x388
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz5{}; // 0x390
        UBoxComponent* Box1{}; // 0x398
        UBoxComponent* Box{}; // 0x3A0
        UConjurationWallAlignmentComponent* ConjurationWallAlignment1{}; // 0x3A8
        UConjurationWallAlignmentComponent* ConjurationWallAlignment{}; // 0x3B0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz4{}; // 0x3B8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz8{}; // 0x3C0
        UTransformationFxInfoComponent* TransformationFxInfo{}; // 0x3C8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz9{}; // 0x3D0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz7{}; // 0x3D8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz6{}; // 0x3E0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz3{}; // 0x3E8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz2{}; // 0x3F0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz1{}; // 0x3F8
        UAkAudioEvent* AkEvent{}; // 0x400

        // Functions.
        void ObjectPhysicalResponseImpact(float ImpactIntensity, FName SpellName, FName ResponseConfigName, FVector& ImpactLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03_Dwiz.BP_Sanc_HubCorner_03_Dwiz_C:ObjectPhysicalResponseImpact", 32)
            UE_COPY_PROPERTY_CUSTOM(ImpactIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ResponseConfigName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_BP_Sanc_HubCorner_03_Dwiz(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03_Dwiz.BP_Sanc_HubCorner_03_Dwiz_C:ExecuteUbergraph_BP_Sanc_HubCorner_03_Dwiz", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
