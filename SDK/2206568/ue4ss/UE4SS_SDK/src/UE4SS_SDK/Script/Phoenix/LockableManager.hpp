#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAlohomoraLevel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULockableComponent;

    // Super Size: 0x28
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockableManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xE0]{}; // 0x28
        TArray<ULockableComponent*> AlohomoraComponents{}; // 0x108
        uint8 padding_2[0x168]{}; // 0x118

        // Functions.
        void OnPreGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:OnPreGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:OnPostGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void LockablesSuperAlohomora(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:LockablesSuperAlohomora", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockablesSetAlohomora(EAlohomoraLevel AlohomoraLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:LockablesSetAlohomora", 1)
            UE_COPY_PROPERTY_CUSTOM(AlohomoraLevel, EAlohomoraLevel, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockablesMasterKey(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:LockablesMasterKey", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockablesMarkLocks(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:LockablesMarkLocks", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockablesDrawDebugInfo(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManager:LockablesDrawDebugInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
