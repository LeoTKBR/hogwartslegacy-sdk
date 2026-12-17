#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SkinFXEventTriggerFilteredWithDistance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXEventTriggerFilteredMultiFX2 : public WSDK::USkinFXEventTriggerFilteredWithDistance
    {
    public:
        // Properties.
        UMultiFX2_Base* FX{}; // 0x38
        FName AttachPointName{}; // 0x40

        // Functions.
    };


}
