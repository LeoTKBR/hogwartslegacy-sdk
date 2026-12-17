#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/UI_InGameIndicatorComponent.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API UUI_ConversationIndicator : public WSDK::UUI_InGameIndicatorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x520

        // Functions.
    };


}
