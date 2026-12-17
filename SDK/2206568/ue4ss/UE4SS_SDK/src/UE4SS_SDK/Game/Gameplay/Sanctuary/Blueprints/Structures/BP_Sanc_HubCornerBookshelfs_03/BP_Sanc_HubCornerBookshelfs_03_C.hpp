#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStackFramingLocationComponent;
    class UObject;
    class USceneComponent;
    class USplineComponent;

    // Super Size: 0x2A8
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCornerBookshelfs_03_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        UCameraStackFramingLocationComponent* CameraStackFramingLocation{}; // 0x2A8
        USceneComponent* CornerShelves_Mzoo_BirdCage{}; // 0x2B0
        USceneComponent* CornerShelves_ShelfPiece_04{}; // 0x2B8
        USceneComponent* CornerShelves_ShelfPiece_03a{}; // 0x2C0
        USceneComponent* CornerShelves_ShelfPiece_03{}; // 0x2C8
        USceneComponent* CornerShelves_ShelfPiece_02{}; // 0x2D0
        USceneComponent* CornerShelves_ShelfPiece_01{}; // 0x2D8
        USceneComponent* Scene{}; // 0x2E0

        // Functions.
        void SetUpSplineEffects(UObject* ChildActor, TArray<USplineComponent*>& SplineArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCornerBookshelfs_03.BP_Sanc_HubCornerBookshelfs_03_C:SetUpSplineEffects", 24)
            UE_COPY_PROPERTY_CUSTOM(ChildActor, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineArray, TArray<USplineComponent*>, 0x8)
        }
        void SetUpBookChildActor(UObject* ChildActor, TArray<USplineComponent*>& SplineArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCornerBookshelfs_03.BP_Sanc_HubCornerBookshelfs_03_C:SetUpBookChildActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ChildActor, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineArray, TArray<USplineComponent*>, 0x8)
        }
    };


}
