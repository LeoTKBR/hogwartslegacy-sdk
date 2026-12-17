#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ARuneSwitch;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ARuneJunctionSwitch : public WSDK::AActor
    {
    public:
        // Properties.
        bool bIsUnderHeat{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249

        // Functions.
        void RuneHitBySpell(ARuneSwitch* RuneSwitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RuneJunctionSwitch:RuneHitBySpell", 8)
            UE_COPY_PROPERTY_CUSTOM(RuneSwitch, ARuneSwitch*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
