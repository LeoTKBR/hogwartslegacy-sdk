#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SkinFXEventTriggerFilteredWithDistance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXEventTriggerFilteredHermesSimple : public WSDK::USkinFXEventTriggerFilteredWithDistance
    {
    public:
        // Properties.
        FName HermesMessage{}; // 0x38
        FName MessageData{}; // 0x40

        // Functions.
    };


}
