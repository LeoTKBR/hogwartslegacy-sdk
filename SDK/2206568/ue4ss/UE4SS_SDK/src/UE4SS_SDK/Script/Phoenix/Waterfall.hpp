#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterfall : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void StopWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Waterfall:StopWater", 0)
            UE_CALL_FUNCTION()
        }
        void StartWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Waterfall:StartWater", 0)
            UE_CALL_FUNCTION()
        }
    };


}
