#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UParticleSystem;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AParticleFXContainer : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x248
        USceneComponent* SceneComp{}; // 0x268

        // Functions.
        void DestroySelf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleFXContainer:DestroySelf", 0)
            UE_CALL_FUNCTION()
        }
        void DeactiveAndDestroyAfterXSeconds(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleFXContainer:DeactiveAndDestroyAfterXSeconds", 4)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddParticleEmitter(UParticleSystem* SystemTemplate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleFXContainer:AddParticleEmitter", 8)
            UE_COPY_PROPERTY_CUSTOM(SystemTemplate, UParticleSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddNiagaraSystem(UNiagaraSystem* SystemTemplate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleFXContainer:AddNiagaraSystem", 8)
            UE_COPY_PROPERTY_CUSTOM(SystemTemplate, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
