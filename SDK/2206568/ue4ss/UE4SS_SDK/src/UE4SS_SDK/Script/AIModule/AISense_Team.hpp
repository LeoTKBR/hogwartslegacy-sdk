#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <UE4SS_SDK/Script/AIModule/AITeamStimulusEvent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Team : public WSDK::UAISense
    {
    public:
        // Properties.
        TArray<FAITeamStimulusEvent> RegisteredEvents{}; // 0x80

        // Functions.
    };


}
