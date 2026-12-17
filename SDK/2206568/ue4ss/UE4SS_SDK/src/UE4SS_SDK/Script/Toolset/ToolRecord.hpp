#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UToolRecord : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName LookupName{}; // 0x30
        FName LockName{}; // 0x38
        TArray<FInputContextWithType> Contexts{}; // 0x40

        // Functions.
    };


}
