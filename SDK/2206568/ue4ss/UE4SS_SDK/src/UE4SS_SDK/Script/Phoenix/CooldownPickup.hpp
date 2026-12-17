#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMultiFX2_Base;
    class UNiagaraComponent;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API ACooldownPickup : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> SpawnFX{}; // 0x248
        TArray<UMultiFX2_Base*> CollectedFX{}; // 0x258
        TArray<UMultiFX2_Base*> FizzleFX{}; // 0x268
        UPrimitiveComponent* Prim{}; // 0x278
        UNiagaraComponent* NiagaraComponent{}; // 0x280
        uint8 padding_1[0x90]{}; // 0x288

        // Functions.
        void UnpauseAndShow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:UnpauseAndShow", 0)
            UE_CALL_FUNCTION()
        }
        void PauseAndHide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:PauseAndHide", 0)
            UE_CALL_FUNCTION()
        }
        void OnResetRecycle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:OnResetRecycle", 0)
            UE_CALL_FUNCTION()
        }
        void OnPickedUp(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:OnPickedUp", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetDisablePickupTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:GetDisablePickupTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool CanPickup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CooldownPickup:CanPickup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
