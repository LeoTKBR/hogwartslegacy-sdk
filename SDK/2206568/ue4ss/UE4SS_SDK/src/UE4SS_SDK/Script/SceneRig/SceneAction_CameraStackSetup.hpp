#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCameraStackSettings;
    class USceneRigParameter;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraStackSetup : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UTransformProvider* CameraTargetTransform{}; // 0xA0
        UCameraStackSettings* CameraStack{}; // 0xA8
        TMap<FString, USceneRigParameter*> Parameters{}; // 0xB0
        float BlendInDuration{}; // 0x100
        float BlendOutDuration{}; // 0x104
        int32 InputPriorityOverride{}; // 0x108
        uint8 padding_1[0x4]{}; // 0x10C

        // Functions.
    };


}
