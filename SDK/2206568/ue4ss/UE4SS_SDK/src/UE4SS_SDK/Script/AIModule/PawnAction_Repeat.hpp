#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPawnActionFailHandling.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnAction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPawnAction;

    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction_Repeat : public WSDK::UPawnAction
    {
    public:
        // Properties.
        UPawnAction* ActionToRepeat{}; // 0x90
        UPawnAction* RecentActionCopy{}; // 0x98
        TEnumAsByte<EPawnActionFailHandling::Type> ChildFailureHandlingMode{}; // 0xA0
        uint8 padding_1[0xF]{}; // 0xA1

        // Functions.
    };


}
