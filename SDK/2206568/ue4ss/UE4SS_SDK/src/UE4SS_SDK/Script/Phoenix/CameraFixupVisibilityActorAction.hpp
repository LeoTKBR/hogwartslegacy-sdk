#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CameraFixupActorAction.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedVisibilityPriority.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupVisibilityActorAction : public WSDK::UCameraFixupActorAction
    {
    public:
        // Properties.
        EManagedVisibilityPriority Priority{}; // 0x40
        bool ShouldBeHidden{}; // 0x41
        bool IncludeChildActors{}; // 0x42
        uint8 padding_1[0x5]{}; // 0x43

        // Functions.
    };


}
