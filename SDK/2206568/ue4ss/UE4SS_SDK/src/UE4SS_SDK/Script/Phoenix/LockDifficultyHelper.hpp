#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDoorLockLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockDifficulty.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockDifficultyHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static ELockDifficulty ConvertLockLevelToLockDifficulty(EDoorLockLevel LockLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockDifficultyHelper:ConvertLockLevelToLockDifficulty", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockDifficultyHelper")
            UE_COPY_PROPERTY_CUSTOM(LockLevel, EDoorLockLevel, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELockDifficulty, 0x1)
        }
        static EDoorLockLevel ConvertLockDifficultyToLockLevel(ELockDifficulty LockDifficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockDifficultyHelper:ConvertLockDifficultyToLockLevel", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockDifficultyHelper")
            UE_COPY_PROPERTY_CUSTOM(LockDifficulty, ELockDifficulty, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EDoorLockLevel, 0x1)
        }
    };


}
