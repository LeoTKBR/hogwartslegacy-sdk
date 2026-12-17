#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EExpiryTypes.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UExpiryManager;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpiryManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x28

        // Functions.
        bool RefreshExpiry(FString& UniqueId, int64 ExpireTime, EExpiryTypes ExpiryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:RefreshExpiry", 26)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpireTime, int64, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ExpiryType, EExpiryTypes, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        bool HasExpiry(FString& UniqueId, EExpiryTypes ExpiryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:HasExpiry", 18)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpiryType, EExpiryTypes, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        int64 GetExpiry(FString& UniqueId, EExpiryTypes ExpiryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:GetExpiry", 32)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpiryType, EExpiryTypes, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x18)
        }
        static UExpiryManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExpiryManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UExpiryManager*, 0x0)
        }
        bool ClearExpiry(FString& UniqueId, EExpiryTypes ExpiryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:ClearExpiry", 18)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpiryType, EExpiryTypes, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool AddExpiry(FString& UniqueId, int64 ExpireTime, EExpiryTypes ExpiryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExpiryManager:AddExpiry", 26)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpireTime, int64, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ExpiryType, EExpiryTypes, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
    };


}
