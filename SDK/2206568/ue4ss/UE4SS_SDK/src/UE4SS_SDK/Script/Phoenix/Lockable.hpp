#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AAmbulatory_Character;
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ALockable : public WSDK::AActor
    {
    public:
        // Properties.
        AAmbulatory_Character* OpeningCharacter{}; // 0x248
        bool IsLocked{}; // 0x250
        FSparseDelegate OnPlayerStartedUnlockingLock{}; // 0x251
        FSparseDelegate OnPlayerUnlockedLock{}; // 0x252
        FSparseDelegate OnPlayerUnlockedLockWithAlohomora{}; // 0x253
        FSparseDelegate OnPlayerUnlockedLockWithKey{}; // 0x254
        FSparseDelegate OnPlayerRemovedLock{}; // 0x255
        FSparseDelegate OnPlayerFailedToUnlockLock{}; // 0x256
        uint8 padding_1[0x1]{}; // 0x257
        UCognitionStimuliSourceComponent* SharedCognitionStimuliSource{}; // 0x258
        uint8 padding_2[0x10]{}; // 0x260
        FGuid Guid{}; // 0x270
        int32 SerializedVersion{}; // 0x280
        uint8 padding_3[0x4]{}; // 0x284

        // Functions.
        void Unseal(bool ShowLockWhenLocked, bool Locked, bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:Unseal", 5)
            UE_COPY_PROPERTY_CUSTOM(ShowLockWhenLocked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void Unlock(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:Unlock", 3)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLocked(bool Locked, bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:SetLocked", 4)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetIsLocked(bool Locked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:SetIsLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Seal(bool ShowLockWhenLocked, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:Seal", 2)
            UE_COPY_PROPERTY_CUSTOM(ShowLockWhenLocked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void RunDoorConstructionScript()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:RunDoorConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void Lock(bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:Lock", 1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetIsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Lockable:GetIsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
