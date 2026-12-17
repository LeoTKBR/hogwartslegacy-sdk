#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILockInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnUnlocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockInterface:OnUnlocked", 0)
            UE_CALL_FUNCTION()
        }
        void OnLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockInterface:OnLocked", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToUnlock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockInterface:OnFailedToUnlock", 0)
            UE_CALL_FUNCTION()
        }
        bool CanUnlock(UPrimitiveComponent* Comp, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockInterface:CanUnlock", 21)
            UE_COPY_PROPERTY_CUSTOM(Comp, UPrimitiveComponent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
