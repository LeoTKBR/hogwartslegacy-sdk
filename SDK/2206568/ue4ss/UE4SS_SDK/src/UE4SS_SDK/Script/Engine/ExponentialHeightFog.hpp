#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    class UExponentialHeightFogComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AExponentialHeightFog : public WSDK::AInfo
    {
    public:
        // Properties.
        UExponentialHeightFogComponent* Component{}; // 0x248
        uint8 bEnabled : 1{}; // 0x250 (0x1)
        uint8 padding_1[0x7]{}; // 0x251

        // Functions.
        void OnRep_bEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFog:OnRep_bEnabled", 0)
            UE_CALL_FUNCTION()
        }
    };


}
