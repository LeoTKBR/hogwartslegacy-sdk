#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UCameraStackInfluenceHandle;
    class UCameraStackVolumePreset;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackInfluenceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28

        // Functions.
        static void UnregisterInfluence(UCameraStackInfluenceHandle* InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackInfluenceManager:UnregisterInfluence", 8)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackInfluenceManager")
            UE_COPY_PROPERTY_CUSTOM(InHandle, UCameraStackInfluenceHandle*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UCameraStackInfluenceHandle* RegisterInfluence(UCameraStackVolumePreset* InPreset, int32 Priority, float MaxBlendSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackInfluenceManager:RegisterInfluence", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackInfluenceManager")
            UE_COPY_PROPERTY_CUSTOM(InPreset, UCameraStackVolumePreset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxBlendSpeed, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackInfluenceHandle*, 0x10)
        }
    };


}
