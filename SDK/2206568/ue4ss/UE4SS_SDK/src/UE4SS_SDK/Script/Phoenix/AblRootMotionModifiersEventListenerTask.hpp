#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCustomEventListenerStartEndTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URootMotionModifierProperties;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblRootMotionModifiersEventListenerTask : public WSDK::UAblCustomEventListenerStartEndTask
    {
    public:
        // Properties.
        TArray<URootMotionModifierProperties*> RootMotionModifiers{}; // 0x80

        // Functions.
    };


}
