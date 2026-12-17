#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActiveCameraShakeInfo.hpp>
#include <UE4SS_SDK/Script/Engine/CameraModifier.hpp>
#include <UE4SS_SDK/Script/Engine/PooledCameraShakes.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0x48
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraModifier_CameraShake : public WSDK::UCameraModifier
    {
    public:
        // Properties.
        TArray<FActiveCameraShakeInfo> ActiveShakes{}; // 0x48
        TMap<TSubclassOf<UCameraShakeBase>, FPooledCameraShakes> ExpiredPooledShakesMap{}; // 0x58
        float SplitScreenShakeScale{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC

        // Functions.
    };


}
