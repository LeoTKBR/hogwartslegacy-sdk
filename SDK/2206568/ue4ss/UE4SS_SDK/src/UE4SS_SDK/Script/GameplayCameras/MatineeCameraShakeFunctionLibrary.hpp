#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UCameraShakeBase;
    class UMatineeCameraShake;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMatineeCameraShakeFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UMatineeCameraShake* Conv_MatineeCameraShake(UCameraShakeBase* CameraShake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayCameras.MatineeCameraShakeFunctionLibrary:Conv_MatineeCameraShake", 16)
            UE_SET_STATIC_SELF("/Script/GameplayCameras.Default__MatineeCameraShakeFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(CameraShake, UCameraShakeBase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMatineeCameraShake*, 0x8)
        }
    };


}
