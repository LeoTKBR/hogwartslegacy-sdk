#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingBundleAndSwapType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PortraitPaintingComponentState.hpp>
#include <UE4SS_SDK/Script/Phoenix/PortraitPaintingEntities.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UBillboardComponent;
    class UCameraComponent;
    class UMaterialInstanceDynamic;
    class UMaterialPermuterLoadingBundleAndSwap;
    class USceneComponent;
    class UScheduledEntity;
    class UStaticMeshComponent;
    class UTexture;

    // Super Size: 0x248
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API APortraitPaintingActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FString EntityName{}; // 0x250
        FString SecondaryEntityName{}; // 0x260
        float PortraitActorRange{}; // 0x270
        FVector CalloutOffset{}; // 0x274
        float CameraFarPlane{}; // 0x280
        FPortraitPaintingComponentState ComponentState{}; // 0x284
        FName EntityCustomMeshStates{}; // 0x28C
        EMaterialPermuterLoadingBundleAndSwapType MainPortraitSwapType{}; // 0x294
        uint8 padding_2[0x3]{}; // 0x295
        UStaticMeshComponent* PaintingPlane{}; // 0x298
        UStaticMeshComponent* Frame{}; // 0x2A0
        USceneComponent* CustomLighting{}; // 0x2A8
        UBillboardComponent* Light0{}; // 0x2B0
        UBillboardComponent* Light1{}; // 0x2B8
        UBillboardComponent* Light2{}; // 0x2C0
        UCameraComponent* Camera{}; // 0x2C8
        FName BeaconableObjectID{}; // 0x2D0
        UTexture* BackgroundTexture{}; // 0x2D8
        UTexture* FrameMaskTexture{}; // 0x2E0
        UTexture* CanvasNormalTexture{}; // 0x2E8
        UTexture* CanvasRoughnessTexture{}; // 0x2F0
        float NormalIntensity{}; // 0x2F8
        float TextureTiling{}; // 0x2FC
        float FlattenPercent{}; // 0x300
        float RotationOffsetInDegrees{}; // 0x304
        float SkinNormalSoftness{}; // 0x308
        float SkinSpecularScale{}; // 0x30C
        float SkinScatterScale{}; // 0x310
        FLinearColor SkinSubsurfaceColor{}; // 0x314
        float BottomFadeHeight{}; // 0x324
        float BottomFadeStrength{}; // 0x328
        FLinearColor LightingPointColor_0{}; // 0x32C
        float LightingPointIntensity_0{}; // 0x33C
        FLinearColor LightingPointColor_1{}; // 0x340
        float LightingPointIntensity_1{}; // 0x350
        FLinearColor LightingPointColor_2{}; // 0x354
        float LightingPointIntensity_2{}; // 0x364
        UMaterialPermuterLoadingBundleAndSwap* MainSwap{}; // 0x368
        bool bReadyForEntities{}; // 0x370
        uint8 padding_3[0x7]{}; // 0x371
        FPortraitPaintingEntities Entities{}; // 0x378
        UMaterialInstanceDynamic* PaintingMaterial{}; // 0x388
        uint8 padding_4[0x8]{}; // 0x390

        // Functions.
        void SetPaintingFrameMask(UTexture* PaintingFrameMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingActor:SetPaintingFrameMask", 8)
            UE_COPY_PROPERTY_CUSTOM(PaintingFrameMask, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPaintingBackground(UTexture* PaintingBackground)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingActor:SetPaintingBackground", 8)
            UE_COPY_PROPERTY_CUSTOM(PaintingBackground, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFleshLoaded(AActor* Actor, UScheduledEntity* ScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingActor:OnFleshLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingActor:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
