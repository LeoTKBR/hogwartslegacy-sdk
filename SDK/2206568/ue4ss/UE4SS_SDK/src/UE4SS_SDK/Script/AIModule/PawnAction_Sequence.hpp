#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPawnActionFailHandling.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPawnAction;

    // Super Size: 0x90
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction_Sequence : public WSDK::UPawnAction
    {
    public:
        // Properties.
        TArray<UPawnAction*> ActionSequence{}; // 0x90
        TEnumAsByte<EPawnActionFailHandling::Type> ChildFailureHandlingMode{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1
        UPawnAction* RecentActionCopy{}; // 0xA8
        uint8 padding_2[0x8]{}; // 0xB0

        // Functions.
    };


}
