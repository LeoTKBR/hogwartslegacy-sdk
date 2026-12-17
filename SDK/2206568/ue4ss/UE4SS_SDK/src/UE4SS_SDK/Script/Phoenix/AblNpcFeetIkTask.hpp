#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblNpcReactEventAction.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcFeetIkTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblNpcReactEventAction IkOnTaskStartEvent{}; // 0x70
        EAblNpcReactEventAction IkOnTaskEndEvent{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
