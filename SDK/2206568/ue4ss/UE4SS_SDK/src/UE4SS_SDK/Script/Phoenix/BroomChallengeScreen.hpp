#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomChallengeScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        FString RaceId{}; // 0x370

        // Functions.
    };


}
