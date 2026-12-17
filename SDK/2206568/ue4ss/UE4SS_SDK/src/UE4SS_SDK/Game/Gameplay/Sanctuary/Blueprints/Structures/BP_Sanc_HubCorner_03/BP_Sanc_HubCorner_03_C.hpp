#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStackFramingLocationComponent;
    class UObject;
    class UOdcAuthoredObstacleSetupComponent;
    class UOdcObstacleComponent;
    class USceneComponent;
    class USplineComponent;

    // Super Size: 0x2A8
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCorner_03_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UCameraStackFramingLocationComponent* CameraStackFramingLocation{}; // 0x2B0
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup01{}; // 0x2B8
        UOdcObstacleComponent* OdcObstacle{}; // 0x2C0
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup03{}; // 0x2C8
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup02{}; // 0x2D0
        USceneComponent* NavObstacleSetup{}; // 0x2D8
        USceneComponent* CornerWall_WallPiece_05{}; // 0x2E0
        USceneComponent* CornerWall_Column_04{}; // 0x2E8
        USceneComponent* CornerWall_WallPiece_04{}; // 0x2F0
        USceneComponent* CornerWall_Column_03{}; // 0x2F8
        USceneComponent* CornerWall_WallPiece_03{}; // 0x300
        USceneComponent* CornerWall_WallPiece_02{}; // 0x308
        USceneComponent* CornerWall_Column_02{}; // 0x310
        USceneComponent* CornerWall_Column_01{}; // 0x318
        USceneComponent* CornerWall_WallPiece_01{}; // 0x320
        USceneComponent* Scene{}; // 0x328

        // Functions.
        void SetUpBookChildActor(UObject* ChildActor, TArray<USplineComponent*>& SplineArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03.BP_Sanc_HubCorner_03_C:SetUpBookChildActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ChildActor, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineArray, TArray<USplineComponent*>, 0x8)
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03.BP_Sanc_HubCorner_03_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_HubCorner_03(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCorner_03.BP_Sanc_HubCorner_03_C:ExecuteUbergraph_BP_Sanc_HubCorner_03", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
