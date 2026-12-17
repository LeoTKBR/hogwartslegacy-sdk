#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockLevel.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FGameplayTagContainer KeyContainer{}; // 0xD0
        ELockLevel LockLevel{}; // 0xF0
        uint8 padding_1[0x3]{}; // 0xF1
        float LockValue{}; // 0xF4
        bool ConsumeKey{}; // 0xF8
        uint8 padding_2[0x7]{}; // 0xF9

        // Functions.
        bool UnlockWithKey(FGameplayTagContainer& Key, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:UnlockWithKey", 41)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool Unlock(float UnlockValue, bool bCompleteAttempt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:Unlock", 6)
            UE_COPY_PROPERTY_CUSTOM(UnlockValue, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCompleteAttempt, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        void Lock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:Lock", 0)
            UE_CALL_FUNCTION()
        }
        bool IsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:IsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetUnlockedPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:GetUnlockedPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxLockValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:GetMaxLockValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ELockLevel GetLockLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:GetLockLevel", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELockLevel, 0x0)
        }
        float GetCurrentLockValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockComponent:GetCurrentLockValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
