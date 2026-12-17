#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_SelfArrangingBookshelf_Parent/BP_SelfArrangingBookshelf_Parent_C.hpp>

namespace WSDK
{
    class UChildActorComponent;
    class UHierarchicalInstancedStaticMeshComponent;
    class USceneComponent;
    class USplineComponent;
    class UStaticMeshComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x2B0
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubBookshelfRightUnit_01_Potnr_C : public WSDK::ABP_SelfArrangingBookshelf_Parent_C
    {
    public:
        // Properties.
        UTransformationFxInfoComponent* TransformationFxInfo_0_0{}; // 0x2B0
        UStaticMeshComponent* SM_BP_Sanc_HubBookshelfRightUnit_01_Potnr_Bottles_Merged_04{}; // 0x2B8
        UStaticMeshComponent* SM_Sanc_FloatingBookshelf_02_Potnr{}; // 0x2C0
        UStaticMeshComponent* SM_Sanc_FloatingBookshelf_02_Potnr4{}; // 0x2C8
        UHierarchicalInstancedStaticMeshComponent* HISM_4SM_HM_Quill_Rolled_Parchment_A1{}; // 0x2D0
        UHierarchicalInstancedStaticMeshComponent* HISM_6SM_HM_3Broom_Jars_B1{}; // 0x2D8
        UHierarchicalInstancedStaticMeshComponent* HISM_2SM_Sanc_FloatingBookshelf_10_Potnr1{}; // 0x2E0
        UHierarchicalInstancedStaticMeshComponent* HISM_2SM_Sanc_HouseBannerGen_02{}; // 0x2E8
        UHierarchicalInstancedStaticMeshComponent* HISM_2SM_HM_Quill_Rolled_Parchment_Pile_A1{}; // 0x2F0
        UHierarchicalInstancedStaticMeshComponent* HISM_2SM_Sanc_FloatingBookshelf_06_Potnr1{}; // 0x2F8
        UHierarchicalInstancedStaticMeshComponent* HISM_6SM_HM_3Broom_Jars_A1{}; // 0x300
        UStaticMeshComponent* SM_BP_Sanc_HubBookshelfRightUnit_01_Potnr_Bottles_Merged_03{}; // 0x308
        USplineComponent* Spline1{}; // 0x310
        UChildActorComponent* ChildActor1{}; // 0x318
        USceneComponent* SelfArrangingBooks{}; // 0x320
        USceneComponent* Scene{}; // 0x328

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubBookshelfRightUnit_01_Potnr.BP_Sanc_HubBookshelfRightUnit_01_Potnr_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
