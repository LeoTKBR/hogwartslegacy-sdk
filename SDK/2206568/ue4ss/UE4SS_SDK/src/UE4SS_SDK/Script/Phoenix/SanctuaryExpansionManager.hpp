#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API USanctuaryExpansionManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x28

        // Functions.
        void TriggerExpansion(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:TriggerExpansion", 8)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ShouldSkipUnlockCinematics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:ShouldSkipUnlockCinematics", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ReleaseExpansion(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:ReleaseExpansion", 8)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadExpansion(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:LoadExpansion", 8)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsValidExpansion(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:IsValidExpansion", 9)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsExpansionOpen(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:IsExpansionOpen", 9)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsExpansionLoaded(FName InExpansionLockID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryExpansionManager:IsExpansionLoaded", 9)
            UE_COPY_PROPERTY_CUSTOM(InExpansionLockID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
