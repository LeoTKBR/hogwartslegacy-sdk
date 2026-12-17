#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Door.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockDifficulty.hpp>

namespace WSDK
{
    class ULockableComponent;

    // Super Size: 0x530
    // Size: 0x538 (unaligned: 0x538, alignment: 0x8)
    class RC_UE4SS_SDK_API APadlockDoor : public WSDK::ADoor
    {
    public:
        // Properties.
        ULockableComponent* LockableComponent{}; // 0x530

        // Functions.
        void SetLockedAndDifficulty(bool Locked, ELockDifficulty Difficulty, bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool DoChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockDoor:SetLockedAndDifficulty", 6)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Difficulty, ELockDifficulty, 0x1)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DoChild, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void SetLockDifficulty(ELockDifficulty Difficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockDoor:SetLockDifficulty", 1)
            UE_COPY_PROPERTY_CUSTOM(Difficulty, ELockDifficulty, 0x0)
            UE_CALL_FUNCTION()
        }
        ELockDifficulty GetLockDifficulty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockDoor:GetLockDifficulty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELockDifficulty, 0x0)
        }
    };


}
