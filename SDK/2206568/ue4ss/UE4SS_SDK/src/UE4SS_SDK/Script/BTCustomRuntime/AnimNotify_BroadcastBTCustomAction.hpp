#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_BroadcastBTCustomAction : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FBTCustomAction BTCustomAction{}; // 0x38
        TEnumAsByte<EBTCustomActionType::Type> BTCustomActionType{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
