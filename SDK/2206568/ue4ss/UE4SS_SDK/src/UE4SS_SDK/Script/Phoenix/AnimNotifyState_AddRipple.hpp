#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_AddRipple : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        TMap<FName, FName> BonesToTrack{}; // 0x30
        float Radius{}; // 0x80
        float IntensityMultiplier{}; // 0x84
        FName SocketName{}; // 0x88
        FRuntimeFloatCurve IntensityCurve{}; // 0x90

        // Functions.
    };


}
