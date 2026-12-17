#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCustomEventListenerTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCustomEventListenerStartEndTask : public WSDK::UAblCustomEventListenerTask
    {
    public:
        // Properties.
        FName StartEventName{}; // 0x70
        FName EndEventName{}; // 0x78

        // Functions.
    };


}
