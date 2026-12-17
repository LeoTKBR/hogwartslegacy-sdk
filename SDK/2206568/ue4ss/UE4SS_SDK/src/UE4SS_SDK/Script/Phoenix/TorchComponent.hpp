#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkComponent;
    class UAnimatedLightComponent;
    class UMaterialBillboardComponent;
    class UNiagaraComponent;
    class UObjectStateInfo;
    class UPointLightComponent;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0xD0
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UTorchComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bStartLit{}; // 0xD0
        bool bPropagate{}; // 0xD1
        bool bCastShadow{}; // 0xD2
        uint8 padding_1[0x1]{}; // 0xD3
        FLinearColor LightColor{}; // 0xD4
        float LightIntensity{}; // 0xE4
        bool bCustomLightRadius{}; // 0xE8
        uint8 padding_2[0x3]{}; // 0xE9
        float CustomLightRadius{}; // 0xEC
        bool bReceiveSequentialLighting{}; // 0xF0
        bool bSendSequentialLighting{}; // 0xF1
        uint8 padding_3[0x2]{}; // 0xF2
        float SequentialLightSpreadRadius{}; // 0xF4
        bool bOverrideLightDelay{}; // 0xF8
        uint8 padding_4[0x3]{}; // 0xF9
        float OverrideLightDelay{}; // 0xFC
        bool bIsLit{}; // 0x100
        bool bLightTick{}; // 0x101
        uint8 padding_5[0x2]{}; // 0x102
        float CurrentLightIntensity{}; // 0x104
        float LightDelay{}; // 0x108
        uint8 padding_6[0x4]{}; // 0x10C
        USphereComponent* PropagateSphere{}; // 0x110
        TArray<UNiagaraComponent*> FireParticles{}; // 0x118
        TArray<UMaterialBillboardComponent*> FireBillboards{}; // 0x128
        UAkComponent* Ak_Fire_Burning_Loop{}; // 0x138
        UPointLightComponent* FirePointLight{}; // 0x140
        UAnimatedLightComponent* AnimatedLight{}; // 0x148
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes{}; // 0x150
        TArray<AActor*> PropagateObjects{}; // 0x160
        UObjectStateInfo* TorchObjectState{}; // 0x170
        uint8 padding_7[0x8]{}; // 0x178

        // Functions.
        void StartLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:StartLight", 0)
            UE_CALL_FUNCTION()
        }
        void SetOnFire(bool bOnFire)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:SetOnFire", 1)
            UE_COPY_PROPERTY_CUSTOM(bOnFire, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequentialLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:SequentialLight", 0)
            UE_CALL_FUNCTION()
        }
        void Propagate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:Propagate", 0)
            UE_CALL_FUNCTION()
        }
        void OnProxOverlapBegin(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:OnProxOverlapBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPropagateOverlapEnd(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:OnPropagateOverlapEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPropagateOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:OnPropagateOverlapBegin", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MidLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:MidLight", 0)
            UE_CALL_FUNCTION()
        }
        void ExtinguishLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:ExtinguishLight", 0)
            UE_CALL_FUNCTION()
        }
        void EndLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TorchComponent:EndLight", 0)
            UE_CALL_FUNCTION()
        }
    };


}
