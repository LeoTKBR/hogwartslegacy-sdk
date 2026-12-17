#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DampedSpringQuat.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DampedSpringScalar.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DampedSpringVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ATransfigurationPreviewActor;

    // Super Size: 0x248
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ATransfigurationMovementStyleBase : public WSDK::AActor
    {
    public:
        // Properties.
        ATransfigurationPreviewActor* PreviewActor{}; // 0x248
        FTransform TargetTransform{}; // 0x250
        FTransform PreviewTransformOffset{}; // 0x280
        uint8 padding_1[0xE0]{}; // 0x2B0
        FVector FootprintExtent{}; // 0x390
        uint8 padding_2[0x4]{}; // 0x39C
        TArray<FBox> FootprintRegions{}; // 0x3A0
        TArray<bool> RegionPlacementBlocked{}; // 0x3B0
        float LinearInterpolationSpeed{}; // 0x3C0
        bool bUseSpringDynamics{}; // 0x3C4
        uint8 padding_3[0x3]{}; // 0x3C5
        FDampedSpringVector LinearSpring{}; // 0x3C8
        uint8 padding_4[0x4]{}; // 0x3EC
        FDampedSpringQuat AngularSpring{}; // 0x3F0
        FDampedSpringScalar ScaleSpring{}; // 0x420
        FRuntimeFloatCurve SpringSpeedToTiltAngleCurve{}; // 0x430
        FRuntimeFloatCurve ObjectBoundsToTiltMultiplierCurve{}; // 0x4B8
        FRuntimeFloatCurve ObjectBoundsToLinearFrequencyMultiplierCurve{}; // 0x540
        bool bDisperseNPCs{}; // 0x5C8
        uint8 padding_5[0x17]{}; // 0x5C9

        // Functions.
        void UpdateFootprintRegionSizes(FVector& PlacementFootprintSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:UpdateFootprintRegionSizes", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlacementFootprintSize, FVector, 0x0)
        }
        void StartTransition(float InDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:StartTransition", 4)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDecal(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:ShowDecal", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowBeamAtLocalLocation(FVector& InLocationLocal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:ShowBeamAtLocalLocation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocationLocal, FVector, 0x0)
        }
        void SetWallTransformFromBounds(FVector& LocalExtent, FVector& LocalLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:SetWallTransformFromBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalExtent, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalLocation, FVector, 0xC)
        }
        void SetTransformFromBounds(FVector& LocalExtent, FVector& LocalLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:SetTransformFromBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalExtent, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalLocation, FVector, 0xC)
        }
        void SetPlacementRegionTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:SetPlacementRegionTransform", 0)
            UE_CALL_FUNCTION()
        }
        void Place()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:Place", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreviewActorDestroyed(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:OnPreviewActorDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Lift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:Lift", 0)
            UE_CALL_FUNCTION()
        }
        void ClearLitBeams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:ClearLitBeams", 0)
            UE_CALL_FUNCTION()
        }
        void CanPlace(bool bCanPlace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationMovementStyleBase:CanPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanPlace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
