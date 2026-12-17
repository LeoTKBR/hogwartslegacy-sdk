#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapSphereSelectionType.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfo.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapSphereSelectionActor.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapSphereSelectionMesh.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;
    class UTexture;

    // Super Size: 0x220
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    class RC_UE4SS_SDK_API UMaterialSwapSphereSelectionComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        EMaterialSwapSphereSelectionType SphereType{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        FVector ManualPosition{}; // 0x21C
        float SphereRadiusMeters{}; // 0x228
        float UnswapDelaySeconds{}; // 0x22C
        FMaterialSwapActorRules ActorEventRules{}; // 0x230
        FMulticastScriptDelegate ActorEventDelegate{}; // 0x270
        uint8 padding_2[0x18]{}; // 0x280
        FName SwapSphereMaterialParameter{}; // 0x298
        bool bSwapSphereMaterialParameter{}; // 0x2A0
        bool bSwapOwner{}; // 0x2A1
        uint8 padding_3[0x6]{}; // 0x2A2
        FMaterialSwapInfo SwapInfo{}; // 0x2A8
        TMap<TWeakObjectPtr<UMeshComponent>, FMaterialSwapSphereSelectionMesh> MaterialSwaps{}; // 0x428
        TMap<TWeakObjectPtr<AActor>, FMaterialSwapSphereSelectionActor> ActorsInside{}; // 0x478
        uint8 padding_4[0x8]{}; // 0x4C8
        FVector4 SwapSphereMaterialParameterValue{}; // 0x4D0
        bool bSwapping{}; // 0x4E0
        uint8 padding_5[0x1F]{}; // 0x4E1

        // Functions.
        bool Swapping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:Swapping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 Swapped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:Swapped", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void StartSwapping(FMaterialSwapInfo& NewSwapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:StartSwapping", 384)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewSwapInfo, FMaterialSwapInfo, 0x0)
        }
        void SetVectorParameter(FName Name, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetVectorParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVector4Parameter(FName Name, FVector4 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetVector4Parameter", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.W, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTextureParameter(FName Name, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetTextureParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameter(FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetScalarParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetParameters(FMaterialSwapParameters& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetParameters", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FMaterialSwapParameters, 0x0)
        }
        void SetColorParameter(FName Name, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void IsWeatherOnly(bool& OnlySwappingWeather)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:IsWeatherOnly", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnlySwappingWeather, bool, 0x0)
        }
        bool IsInside(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:IsInside", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void GetCurrentSwapInfo(FMaterialSwapInfo& CurrentSwapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:GetCurrentSwapInfo", 384)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentSwapInfo, FMaterialSwapInfo, 0x0)
        }
        void EndSwapping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapSphereSelectionComponent:EndSwapping", 0)
            UE_CALL_FUNCTION()
        }
    };


}
