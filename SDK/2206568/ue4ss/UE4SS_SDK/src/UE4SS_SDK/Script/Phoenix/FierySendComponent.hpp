#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UMultiFX2Asset;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UFierySendComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UMultiFX2Asset* HitFx{}; // 0xD0
        TSubclassOf<AMunitionType_Base> MunitionClass{}; // 0xD8
        bool bDestroyOnHit{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1
        AActor* Instigator{}; // 0xE8
        uint8 padding_2[0x10]{}; // 0xF0

        // Functions.
        void HandleActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FierySendComponent:HandleActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        static void AddFierySendComponent(AActor* Actor, AActor* InInstigator, UMultiFX2Asset* InHitFx, TSubclassOf<AMunitionType_Base> InMunitionClass, bool bInDestroyOnHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FierySendComponent:AddFierySendComponent", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FierySendComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InHitFx, UMultiFX2Asset*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionClass, TSubclassOf<AMunitionType_Base>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bInDestroyOnHit, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
