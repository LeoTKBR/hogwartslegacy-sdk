#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <UE4SS_SDK/Script/RemoteControlCommon/RCPropertyContainerKey.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class URCPropertyContainerBase;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URCPropertyContainerRegistry : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.
        TMap<FRCPropertyContainerKey, TSubclassOf<URCPropertyContainerBase>> CachedContainerClasses{}; // 0x30

        // Functions.
    };


}
