#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlFunction.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlProperty.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class URemoteControlPreset;

    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FRemoteControlTarget& operator=(const FRemoteControlTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* Class{}; // 0x0
        TSet<FRemoteControlFunction> ExposedFunctions{}; // 0x8
        TSet<FRemoteControlProperty> ExposedProperties{}; // 0x58
        FName Alias{}; // 0xA8
        TArray<FSoftObjectPath> Bindings{}; // 0xB0
        TWeakObjectPtr<URemoteControlPreset> Owner{}; // 0xC0

        // Functions.
    };


}
