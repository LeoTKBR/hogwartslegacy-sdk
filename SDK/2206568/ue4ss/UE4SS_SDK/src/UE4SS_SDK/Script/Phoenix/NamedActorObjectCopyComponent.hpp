#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BaseObjectCopyComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UNamedActorObjectCopyComponent : public WSDK::UBaseObjectCopyComponent
    {
    public:
        // Properties.
        FName ActorName{}; // 0x248

        // Functions.
    };


}
