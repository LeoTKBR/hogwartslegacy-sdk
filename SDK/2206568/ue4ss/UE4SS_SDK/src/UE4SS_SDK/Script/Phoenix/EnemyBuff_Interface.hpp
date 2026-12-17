#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyBuffTypeEnum.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemyBuff_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool UpdateBuffEmitterLocationAndRotFx(FVector Location, FRotator Rotation, EEnemyBuffTypeEnum BuffType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBuff_Interface:UpdateBuffEmitterLocationAndRotFx", 26)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BuffType, EEnemyBuffTypeEnum, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool DestroyBuffEmitterFx(EEnemyBuffTypeEnum BuffType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBuff_Interface:DestroyBuffEmitterFx", 2)
            UE_COPY_PROPERTY_CUSTOM(BuffType, EEnemyBuffTypeEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool DeactivateBuffEmitterFx(EEnemyBuffTypeEnum BuffType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBuff_Interface:DeactivateBuffEmitterFx", 2)
            UE_COPY_PROPERTY_CUSTOM(BuffType, EEnemyBuffTypeEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool CreateBuffEmitterFx(EEnemyBuffTypeEnum BuffType, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBuff_Interface:CreateBuffEmitterFx", 17)
            UE_COPY_PROPERTY_CUSTOM(BuffType, EEnemyBuffTypeEnum, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
