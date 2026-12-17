#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/HoverDrone/EHoverDroneControlMode.hpp>
#include <UE4SS_SDK/Script/HoverDrone/HoverDroneConfigStruct.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class APhoenixHoverDronePawn;
    class APlayerController;
    class UInputComponent;
    class UObject;

    // Super Size: 0x248
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API AHoverDroneController : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        FMulticastScriptDelegate OnControlModeChanged{}; // 0x258
        FMulticastScriptDelegate OnToggleMiniMap{}; // 0x268
        uint8 padding_2[0x8]{}; // 0x278
        TSubclassOf<APawn> ControlModePawnClass[3]{}; // 0x280
        uint8 padding_3[0x40]{}; // 0x298
        UClass* m_MinimapWidgetClass{}; // 0x2D8
        AActor* m_pFollowActor{}; // 0x2E0
        FHoverDroneConfigStruct MyStruct{}; // 0x2E8
        UInputComponent* m_pInputComponent{}; // 0x2F8
        APlayerController* m_pPlayerController{}; // 0x300
        float JumpToBookmarkCameraFadeTime{}; // 0x308
        float JumpToBookmarkCameraHoldBlackTime{}; // 0x30C
        uint8 padding_4[0x30]{}; // 0x310

        // Functions.
        void ToggleHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:ToggleHUD", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoverDroneFromSystemMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:StartHoverDroneFromSystemMenu", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerBounds(FVector BoundsMin, FVector BoundsMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:SetPlayerBounds", 24)
            UE_COPY_VECTOR(BoundsMin, 0x0)
            UE_COPY_VECTOR(BoundsMax, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetPlayerBounds(FVector& Max, FVector& Min)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:GetPlayerBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Min, FVector, 0xC)
        }
        float GetPawnAltitude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:GetPawnAltitude", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        APhoenixHoverDronePawn* GetDronePawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:GetDronePawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APhoenixHoverDronePawn*, 0x0)
        }
        FString GetControlModeString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:GetControlModeString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TEnumAsByte<EHoverDroneControlMode::Type> GetControlMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.HoverDroneController:GetControlMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EHoverDroneControlMode::Type>, 0x0)
        }
    };


}
