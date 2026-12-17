#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Level.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULevel;
    class UObject;

    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlLevelDependantBinding : public WSDK::URemoteControlBinding
    {
    public:
        // Properties.
        TMap<TSoftObjectPtr<ULevel>, TSoftObjectPtr<UObject>> BoundObjectMap{}; // 0x38
        TSoftObjectPtr<ULevel> LevelWithLastSuccessfulResolve{}; // 0x88

        // Functions.
    };


}
