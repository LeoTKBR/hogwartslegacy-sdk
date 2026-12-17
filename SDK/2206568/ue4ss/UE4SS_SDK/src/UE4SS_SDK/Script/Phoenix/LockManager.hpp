#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseLockList.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0xA8

        // Functions.
        void OnSaveLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManager:OnSaveLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreSaveLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManager:OnPreSaveLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManager:OnPreNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        static FName GetLockName(FDatabaseLockList DatabaseLockList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockManager:GetLockName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, DatabaseLockList.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
