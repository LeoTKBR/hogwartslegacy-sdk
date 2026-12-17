#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UAkComponent;
    class UMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILockableInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetAudioSwitch(UAkComponent* AkComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableInterface:SetAudioSwitch", 8)
            UE_COPY_PROPERTY_CUSTOM(AkComponent, UAkComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnlocked(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool FromMinigame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableInterface:OnUnlocked", 4)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(FromMinigame, bool, 0x3)
            UE_CALL_FUNCTION()
        }
        void OnLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableInterface:OnLocked", 0)
            UE_CALL_FUNCTION()
        }
        FVector GetSoundPos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableInterface:GetSoundPos", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UMeshComponent* GetAttachToMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableInterface:GetAttachToMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
    };


}
