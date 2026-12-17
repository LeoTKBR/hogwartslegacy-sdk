#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlBinding.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlLevelIndependantBinding : public WSDK::URemoteControlBinding
    {
    public:
        // Properties.
        TSoftObjectPtr<UObject> BoundObject{}; // 0x38

        // Functions.
    };


}
