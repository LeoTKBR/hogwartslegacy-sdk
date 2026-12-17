#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_Base/BP_TransfigurationMovementStyle_Base_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABP_TransfigurationPreviewPlacementAnimator_C;
    class UDecalComponent;
    class UMaterialInterface;
    class UPrimitiveComponent;
    class USceneComponent;
    class UStaticMeshComponent;
    class UTimelineComponent;

    // Super Size: 0x5F0
    // Size: 0x800 (unaligned: 0x800, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_TransfigurationMovementStyle_DefaultGround_C : public WSDK::ABP_TransfigurationMovementStyle_Base_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5E8
        UDecalComponent* RegionDecal9{}; // 0x5F0
        UDecalComponent* RegionDecal8{}; // 0x5F8
        UDecalComponent* RegionDecal7{}; // 0x600
        UDecalComponent* RegionDecal6{}; // 0x608
        UDecalComponent* RegionDecal5{}; // 0x610
        UDecalComponent* RegionDecal4{}; // 0x618
        UDecalComponent* RegionDecal3{}; // 0x620
        UDecalComponent* RegionDecal2{}; // 0x628
        UDecalComponent* RegionDecal1{}; // 0x630
        USceneComponent* Region9{}; // 0x638
        USceneComponent* Region8{}; // 0x640
        USceneComponent* Region7{}; // 0x648
        USceneComponent* Region6{}; // 0x650
        USceneComponent* Region5{}; // 0x658
        USceneComponent* Region4{}; // 0x660
        USceneComponent* Region3{}; // 0x668
        USceneComponent* Region2{}; // 0x670
        USceneComponent* Region1{}; // 0x678
        USceneComponent* RegionDecals{}; // 0x680
        UStaticMeshComponent* BeamBMesh{}; // 0x688
        UStaticMeshComponent* BeamCMesh{}; // 0x690
        UStaticMeshComponent* BeamDMesh{}; // 0x698
        UStaticMeshComponent* BeamAMesh{}; // 0x6A0
        USceneComponent* BeamD{}; // 0x6A8
        USceneComponent* BeamC{}; // 0x6B0
        USceneComponent* BeamB{}; // 0x6B8
        USceneComponent* BeamA{}; // 0x6C0
        UDecalComponent* Decal{}; // 0x6C8
        UStaticMeshComponent* Beam4Mesh{}; // 0x6D0
        USceneComponent* Beam4{}; // 0x6D8
        UStaticMeshComponent* Beam3Mesh{}; // 0x6E0
        USceneComponent* Beam3{}; // 0x6E8
        UStaticMeshComponent* Beam2Mesh{}; // 0x6F0
        USceneComponent* Beam2{}; // 0x6F8
        UStaticMeshComponent* Beam1Mesh{}; // 0x700
        USceneComponent* Beam1{}; // 0x708
        USceneComponent* Beams{}; // 0x710
        float PlaceTimeline_DistanceFromSurface_E1E02CDF45363D0D74CF43B8D0F7B6EB{}; // 0x718
        TEnumAsByte<ETimelineDirection::Type> PlaceTimeline__Direction_E1E02CDF45363D0D74CF43B8D0F7B6EB{}; // 0x71C
        uint8 padding_1[0x3]{}; // 0x71D
        UTimelineComponent* PlaceTimeline{}; // 0x720
        float MovementTimeline_HeightOffset_51B15FD044B4AD220542F59FD1F5B2A3{}; // 0x728
        TEnumAsByte<ETimelineDirection::Type> MovementTimeline__Direction_51B15FD044B4AD220542F59FD1F5B2A3{}; // 0x72C
        uint8 padding_2[0x3]{}; // 0x72D
        UTimelineComponent* MovementTimeline{}; // 0x730
        float LiftTimeline_DistanceFromSurface_DD302BA54D96212CC51A4C821CF49AD2{}; // 0x738
        TEnumAsByte<ETimelineDirection::Type> LiftTimeline__Direction_DD302BA54D96212CC51A4C821CF49AD2{}; // 0x73C
        uint8 padding_3[0x3]{}; // 0x73D
        UTimelineComponent* LiftTimeline{}; // 0x740
        uint8 padding_4[0x8]{}; // 0x748
        FTransform TransformOffset{}; // 0x750
        float LevitationDistance{}; // 0x780
        uint8 padding_5[0x4]{}; // 0x784
        UMaterialInterface* ValidBeamMaterial{}; // 0x788
        UMaterialInterface* ErrorBeamMaterial{}; // 0x790
        UMaterialInterface* ValidPlacementMaterial{}; // 0x798
        UMaterialInterface* ErrorPlacementMaterial{}; // 0x7A0
        UMaterialInterface* ErrorEdgeMaterial{}; // 0x7A8
        TArray<bool> BeamLit{}; // 0x7B0
        float BeamOffsetFromEdge{}; // 0x7C0
        uint8 padding_6[0x4]{}; // 0x7C4
        TArray<UDecalComponent*> AllRegionDecals{}; // 0x7C8
        TArray<UStaticMeshComponent*> AllBeams{}; // 0x7D8
        TArray<USceneComponent*> AllRegions{}; // 0x7E8
        ABP_TransfigurationPreviewPlacementAnimator_C* PlacementAnimator{}; // 0x7F8

        // Functions.
        void SetWallTransformFromBounds(FVector& LocalExtent, FVector& LocalLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:SetWallTransformFromBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalExtent, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalLocation, FVector, 0xC)
        }
        void SetTransformFromBounds(FVector& LocalExtent, FVector& LocalLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:SetTransformFromBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalExtent, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalLocation, FVector, 0xC)
        }
        void UpdateDecalsVisibility(bool CanPlace)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:Update Decals Visibility", 1)
            UE_COPY_PROPERTY_CUSTOM(CanPlace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeamBlockedState(UPrimitiveComponent* BeamComponent, bool IsBlocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:SetBeamBlockedState", 9)
            UE_COPY_PROPERTY_CUSTOM(BeamComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsBlocked, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateBeamStates()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:UpdateBeamStates", 0)
            UE_CALL_FUNCTION()
        }
        void LiftTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:LiftTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void LiftTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:LiftTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void MovementTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:MovementTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void MovementTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:MovementTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:PlaceTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:PlaceTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceTimeline__Impact__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:PlaceTimeline__Impact__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Lift()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:Lift", 0)
            UE_CALL_FUNCTION()
        }
        void Place()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:Place", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CanPlace(bool bCanPlace)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:CanPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanPlace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDecal(bool bShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ShowDecal", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearLitBeams()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ClearLitBeams", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBeamAtLocalLocation(FVector& InLocationLocal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ShowBeamAtLocalLocation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocationLocal, FVector, 0x0)
        }
        void ExecuteUbergraph_BP_TransfigurationMovementStyle_DefaultGround(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_DefaultGround.BP_TransfigurationMovementStyle_DefaultGround_C:ExecuteUbergraph_BP_TransfigurationMovementStyle_DefaultGround", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
