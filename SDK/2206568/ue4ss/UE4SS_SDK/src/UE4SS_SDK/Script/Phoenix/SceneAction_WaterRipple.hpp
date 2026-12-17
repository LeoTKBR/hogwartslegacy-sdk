#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WaterRipple : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TMap<FName, FName> BonesToTrack{}; // 0xA0
        float Radius{}; // 0xF0
        float IntensityMultiplier{}; // 0xF4
        FName SocketName{}; // 0xF8
        FRuntimeFloatCurve Intensity{}; // 0x100

        // Functions.
    };


}
