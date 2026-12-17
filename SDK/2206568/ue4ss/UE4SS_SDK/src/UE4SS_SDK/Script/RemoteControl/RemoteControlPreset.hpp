#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCCachedFieldData.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlPresetLayout.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlTarget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class URemoteControlBinding;
    class URemoteControlExposeRegistry;

    // Super Size: 0x28
    // Size: 0x4E8 (unaligned: 0x4E8, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlPreset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FRemoteControlPresetLayout layout{}; // 0x28
        TMap<FString, FString> MetaData{}; // 0xE8
        TArray<URemoteControlBinding*> Bindings{}; // 0x138
        FGuid PresetId{}; // 0x148
        TMap<FName, FRemoteControlTarget> RemoteControlTargets{}; // 0x158
        TMap<FGuid, FRCCachedFieldData> FieldCache{}; // 0x1A8
        TMap<FName, FGuid> NameToGuidMap{}; // 0x1F8
        URemoteControlExposeRegistry* Registry{}; // 0x248
        uint8 padding_1[0x298]{}; // 0x250

        // Functions.
    };


}
