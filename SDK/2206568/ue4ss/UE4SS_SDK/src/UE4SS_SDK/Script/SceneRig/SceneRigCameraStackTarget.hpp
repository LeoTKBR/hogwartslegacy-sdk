#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackTarget.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCameraStackTarget : public WSDK::UCameraStackTarget
    {
    public:
        // Properties.
        TWeakObjectPtr<UTransformProvider> TransformProvider{}; // 0xA0
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
    };


}
