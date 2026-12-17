#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMinimalLockState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockManagerInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void Unlock(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:Unlock", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLock(FName LockId, ELockStates NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:SetLock", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewState, ELockStates, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void Lock(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:Lock", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsUnlockedPure(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:IsUnlockedPure", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsUnlocked(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:IsUnlocked", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsLockedPure(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:IsLockedPure", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsLocked(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:IsLocked", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static ELockStates GetState(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:GetState", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELockStates, 0x8)
        }
        static void BranchState(FName LockId, EMinimalLockState& LockState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManagerInterface:BranchState", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LockState, EMinimalLockState, 0x8)
        }
    };


}
