#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ARaceGhostOrb : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x248

        // Functions.
        void OnFinishedCourse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceGhostOrb:OnFinishedCourse", 0)
            UE_CALL_FUNCTION()
        }
    };


}
