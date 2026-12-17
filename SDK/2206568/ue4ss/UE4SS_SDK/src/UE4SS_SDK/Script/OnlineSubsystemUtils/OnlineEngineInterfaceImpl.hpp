#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineEngineInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnlineEngineInterfaceImpl : public WSDK::UOnlineEngineInterface
    {
    public:
        // Properties.
        TMap<FName, FName> MappedUniqueNetIdTypes{}; // 0x28
        TArray<FName> CompatibleUniqueNetIdTypes{}; // 0x78
        FName VoiceSubsystemNameOverride{}; // 0x88
        uint8 padding_1[0xF8]{}; // 0x90

        // Functions.
    };


}
