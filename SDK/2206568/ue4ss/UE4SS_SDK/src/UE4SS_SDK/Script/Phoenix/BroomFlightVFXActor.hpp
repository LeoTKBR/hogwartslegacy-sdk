#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AFlyingBroom;
    class UMaterialInstanceDynamic;
    class UNiagaraComponent;
    class UPostProcessComponent;

    // Super Size: 0x248
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API ABroomFlightVFXActor : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<ETraceTypeQuery> MapTraceType{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        float Time{}; // 0x24C
        float PitchMultiply{}; // 0x250
        float YawMultiply{}; // 0x254
        float YawStrength{}; // 0x258
        FVector TargetLocation{}; // 0x25C
        TArray<FString> SpeedKeys{}; // 0x268
        TArray<FVector2D> SpeedValues{}; // 0x278
        TArray<FString> TimeKeys{}; // 0x288
        TArray<FVector2D> TimeValues{}; // 0x298
        UNiagaraComponent* SpawnedSystem{}; // 0x2A8
        UMaterialInstanceDynamic* DynamicBroomMaterial{}; // 0x2B0
        TMap<FString, FVector2D> BroomParams{}; // 0x2B8
        TMap<FString, FVector2D> MatParams{}; // 0x308
        uint8 padding_2[0x8]{}; // 0x358
        UPostProcessComponent* BroomPostProcess{}; // 0x360
        UNiagaraComponent* BroomNiagara{}; // 0x368
        uint8 padding_3[0x18]{}; // 0x370

        // Functions.
        UNiagaraComponent* SpawnNiagaraSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SpawnNiagaraSystem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x0)
        }
        void SetupVFXRefs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetupVFXRefs", 0)
            UE_CALL_FUNCTION()
        }
        void SetupGroundVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetupGroundVFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetupBroomTrailVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetupBroomTrailVFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetupBoostGainVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetupBoostGainVFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetRadialBlurToggleParameterValue(float ToggleAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetRadialBlurToggleParameterValue", 4)
            UE_COPY_PROPERTY_CUSTOM(ToggleAmount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRadialBlurParameterValues(float EffectAmount, FLinearColor TargetPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:SetRadialBlurParameterValues", 20)
            UE_COPY_PROPERTY_CUSTOM(EffectAmount, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.A, 0x4, 0xC)
            UE_CALL_FUNCTION()
        }
        UPostProcessComponent* GetPostProcess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:GetPostProcess", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPostProcessComponent*, 0x0)
        }
        UNiagaraComponent* GetNiagara()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:GetNiagara", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x0)
        }
        AFlyingBroom* GetBroomCapsule()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:GetBroomCapsule", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AFlyingBroom*, 0x0)
        }
        void DestroyNiagaraAndPostProcessComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:DestroyNiagaraAndPostProcessComponent", 0)
            UE_CALL_FUNCTION()
        }
        void CreateBroomMaterialDynamic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomFlightVFXActor:CreateBroomMaterialDynamic", 0)
            UE_CALL_FUNCTION()
        }
    };


}
