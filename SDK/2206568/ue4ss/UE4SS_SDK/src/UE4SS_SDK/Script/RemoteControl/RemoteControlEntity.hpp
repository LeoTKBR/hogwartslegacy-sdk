#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class URemoteControlBinding;
    class URemoteControlPreset;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlEntity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRemoteControlEntity& operator=(const FRemoteControlEntity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TMap<FName, FString> UserMetadata{}; // 0x8
        TArray<TWeakObjectPtr<URemoteControlBinding>> Bindings{}; // 0x58
        TWeakObjectPtr<URemoteControlPreset> Owner{}; // 0x68
        FName Label{}; // 0x70
        FGuid ID{}; // 0x78
        uint8 padding_2[0x10]{}; // 0x88

        // Functions.
    };


}
