#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilitySettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;
    class UCurveFloat;
    class ULumosEmberTrick;
    class UMaterialSwapMeshStatesFireAndForgetComponent;

    // Super Size: 0x248
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API ALumosEmberActor : public WSDK::AActor
    {
    public:
        // Properties.
        FLumosScalabilitySettings CurrentScalabilitySettings{}; // 0x248
        UCurveFloat* ArcHeightMultiplierCurve{}; // 0x290
        float DistanceInFrontOfPlayer{}; // 0x298
        float HeightAbovePlayer{}; // 0x29C
        float EmberSpeedMultiplierOfDistance{}; // 0x2A0
        float BreadcrumbHeightModSpeed{}; // 0x2A4
        float EmberLifeTime{}; // 0x2A8
        FName FollowBone{}; // 0x2AC
        float BreadcrumbTrailSegmentLength{}; // 0x2B4
        int32 MaxBreadcrumbs{}; // 0x2B8
        bool bDebug{}; // 0x2BC
        uint8 padding_1[0x3]{}; // 0x2BD
        TArray<ULumosEmberTrick*> PossibleEmberTricks{}; // 0x2C0
        bool bDisconnectedFromWand{}; // 0x2D0
        uint8 padding_2[0x7]{}; // 0x2D1
        UCurveFloat* FlickerCurve{}; // 0x2D8
        int32 FlickerCurveLoops{}; // 0x2E0
        uint8 padding_3[0x3C]{}; // 0x2E4
        ULumosEmberTrick* EmberTrick{}; // 0x320
        uint8 padding_4[0x28]{}; // 0x328

        // Functions.
        void UpdateLumosFlicker(float DeltaTime, bool bIsFading)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:UpdateLumosFlicker", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsFading, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void RefreshCurrentScalabilitySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:RefreshCurrentScalabilitySettings", 0)
            UE_CALL_FUNCTION()
        }
        UMaterialSwapMeshStatesFireAndForgetComponent* GetScalabilityMeshStatesComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:GetScalabilityMeshStatesComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialSwapMeshStatesFireAndForgetComponent*, 0x0)
        }
        void GetLumosFlicker(float& IntensityMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:GetLumosFlicker", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IntensityMultiplier, float, 0x0)
        }
        void ExternallyStartLumosFlickerForActor(AActor* OnlyForOwningActor, bool& bMatchedOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:ExternallyStartLumosFlickerForActor", 9)
            UE_COPY_PROPERTY_CUSTOM(OnlyForOwningActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatchedOwner, bool, 0x8)
        }
        void ExternallyStartLumosFlicker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:ExternallyStartLumosFlicker", 0)
            UE_CALL_FUNCTION()
        }
        void CharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:CharacterTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void CacheLerpVolumeLumosVolumetricScatteringIntensity(float Value, bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:CacheLerpVolumeLumosVolumetricScatteringIntensity", 5)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void CacheLerpVolumeLumosEVAdjust(float Value, bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosEmberActor:CacheLerpVolumeLumosEVAdjust", 5)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
