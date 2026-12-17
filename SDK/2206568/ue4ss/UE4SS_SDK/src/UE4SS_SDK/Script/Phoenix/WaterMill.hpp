#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterMill : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void DeactivateWaterMill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill:DeactivateWaterMill", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateWaterMill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill:ActivateWaterMill", 0)
            UE_CALL_FUNCTION()
        }
    };


}
