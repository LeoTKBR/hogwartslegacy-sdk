#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhxDbRegistryTypeManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x28

        // Functions.
        bool UnregisterSpawnWhenDestroyed(AActor* InAssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxDbRegistryTypeManager:UnregisterSpawnWhenDestroyed", 9)
            UE_COPY_PROPERTY_CUSTOM(InAssetPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RegisterNewSpawn(AActor* InAssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxDbRegistryTypeManager:RegisterNewSpawn", 9)
            UE_COPY_PROPERTY_CUSTOM(InAssetPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
