#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerController.hpp>

namespace WSDK
{
    class AActor;
    class APlayerController;
    class UDrawFrustumComponent;
    class UPlayer;
    class UPrimitiveComponent;

    // Super Size: 0x5B0
    // Size: 0x6B0 (unaligned: 0x6B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADebugCameraController : public WSDK::APlayerController
    {
    public:
        // Properties.
        uint8 bShowSelectedInfo : 1{}; // 0x5B0 (0x1)
        uint8 bIsFrozenRendering : 1{}; // 0x5B0 (0x2)
        uint8 bIsOrbitingSelectedActor : 1{}; // 0x5B0 (0x4)
        uint8 bOrbitPivotUseCenter : 1{}; // 0x5B0 (0x8)
        uint8 bEnableBufferVisualization : 1{}; // 0x5B0 (0x10)
        uint8 bEnableBufferVisualizationFullMode : 1{}; // 0x5B0 (0x20)
        uint8 bIsBufferVisualizationInputSetup : 1{}; // 0x5B0 (0x40)
        uint8 bLastDisplayEnabled : 1{}; // 0x5B0 (0x80)
        uint8 padding_1[0x7]{}; // 0x5B1
        UDrawFrustumComponent* DrawFrustum{}; // 0x5B8
        AActor* SelectedActor{}; // 0x5C0
        UPrimitiveComponent* SelectedComponent{}; // 0x5C8
        FHitResult SelectedHitPoint{}; // 0x5D0
        APlayerController* OriginalControllerRef{}; // 0x658
        UPlayer* OriginalPlayer{}; // 0x660
        float SpeedScale{}; // 0x668
        float InitialMaxSpeed{}; // 0x66C
        float InitialAccel{}; // 0x670
        float InitialDecel{}; // 0x674
        uint8 padding_2[0x38]{}; // 0x678

        // Functions.
        void ToggleDisplay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:ToggleDisplay", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDebugSelectedInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:ShowDebugSelectedInfo", 0)
            UE_CALL_FUNCTION()
        }
        void SetPawnMovementSpeedScale(float NewSpeedScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:SetPawnMovementSpeedScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSpeedScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveOnDeactivate(APlayerController* RestoredPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:ReceiveOnDeactivate", 8)
            UE_COPY_PROPERTY_CUSTOM(RestoredPC, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveOnActorSelected(AActor* NewSelectedActor, FVector& SelectHitLocation, FVector& SelectHitNormal, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:ReceiveOnActorSelected", 168)
            UE_COPY_PROPERTY_CUSTOM(NewSelectedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectHitLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectHitNormal, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x20)
        }
        void ReceiveOnActivate(APlayerController* OriginalPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:ReceiveOnActivate", 8)
            UE_COPY_PROPERTY_CUSTOM(OriginalPC, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* GetSelectedActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DebugCameraController:GetSelectedActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
