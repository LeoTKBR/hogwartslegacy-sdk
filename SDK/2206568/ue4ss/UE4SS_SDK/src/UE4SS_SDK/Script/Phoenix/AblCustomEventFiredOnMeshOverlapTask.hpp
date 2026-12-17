#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCustomEventFiredOnMeshOverlapTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FName> BodyNames{}; // 0x70
        FName CollisionProfileName{}; // 0x80
        FName CustomEventName{}; // 0x88

        // Functions.
    };


}
