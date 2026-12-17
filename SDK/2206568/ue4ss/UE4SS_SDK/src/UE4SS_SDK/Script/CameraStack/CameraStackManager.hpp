#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraDefaultData.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraInputMappings.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionMappings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerCameraManager.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACameraStackActor;
    class UCameraAspectRatioWidget;
    class UCameraPostProcessHandler;
    class UCameraStackSettings;
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UStaticMesh;
    class UStaticMeshComponent;
    class UUserWidget;

    // Super Size: 0x2BA0
    // Size: 0x2E70 (unaligned: 0x2E68, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ACameraStackManager : public WSDK::APlayerCameraManager
    {
    public:
        // Properties.
        FName DefaultCameraStyle{}; // 0x2BA0
        FCameraDefaultData DefaultData{}; // 0x2BA8
        FCameraInputMappings InputMappings{}; // 0x2BB4
        uint8 padding_1[0x4]{}; // 0x2C4C
        FCameraOptionMappings OptionMappings{}; // 0x2C50
        uint8 padding_2[0x18]{}; // 0x2CF0
        TSubclassOf<ACameraStackActor> DefaultActorClass{}; // 0x2D08
        TSubclassOf<UCameraAspectRatioWidget> AspectRatioWidgetClass{}; // 0x2D10
        UCameraPostProcessHandler* PostProcessHandler{}; // 0x2D18
        uint8 padding_3[0x88]{}; // 0x2D20
        TMap<TWeakObjectPtr<AActor>, ACameraStackActor*> CameraActorMap{}; // 0x2DA8
        TWeakObjectPtr<AActor> ActiveTarget{}; // 0x2DF8
        bool bOnlyTickAssigned{}; // 0x2E00
        bool bOverrideBlendDuration{}; // 0x2E01
        uint8 padding_4[0x2]{}; // 0x2E02
        float BlendDurationOverride{}; // 0x2E04
        FVector2D LazyBlendSpeedRange{}; // 0x2E08
        UCameraAspectRatioWidget* AspectRatioWidget{}; // 0x2E10
        UUserWidget* RuleOfThirdsWidget{}; // 0x2E18
        UStaticMesh* FocusPlaneVisualizationMesh{}; // 0x2E20
        UMaterial* FocusPlaneVisualizationMaterial{}; // 0x2E28
        UStaticMeshComponent* DebugFocusPlaneComponent{}; // 0x2E30
        UMaterialInstanceDynamic* DebugFocusPlaneMID{}; // 0x2E38
        uint8 padding_5[0x28]{}; // 0x2E40

        // Functions.
        void SwitchToCamera(AActor* NewCamera, bool bInOverrideBlendDuration, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:SwitchToCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(NewCamera, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInOverrideBlendDuration, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SwitchToActorsCameraActor(AActor* newActor, bool bInOverrideBlendDuration, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:SwitchToActorsCameraActor", 16)
            UE_COPY_PROPERTY_CUSTOM(newActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInOverrideBlendDuration, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SwitchToActiveTargetCamera(bool bInOverrideBlendDuration, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:SwitchToActiveTargetCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(bInOverrideBlendDuration, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        ACameraStackActor* SpawnCameraActorForTarget(AActor* InTargetActor, UCameraStackSettings* InStackSettings, TSubclassOf<ACameraStackActor> InCameraActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:SpawnCameraActorForTarget", 32)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStackSettings, UCameraStackSettings*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCameraActorClass, TSubclassOf<ACameraStackActor>, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x18)
        }
        void SetFixedCameraInPlace(bool bSetToFixed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:SetFixedCameraInPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetToFixed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveFromCameraActorMap(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:RemoveFromCameraActorMap", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsCameraFixedInPlace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:IsCameraFixedInPlace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetCameraStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:GetCameraStyle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        ACameraStackActor* GetActorsCameraActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackManager:GetActorsCameraActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x8)
        }
    };
    #pragma pack(pop)


}
