#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAmbientGhost_AnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        bool bWaveEnabled{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9

        // Functions.
        void WaveCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientGhost_AnimInstance:WaveCompleted", 0)
            UE_CALL_FUNCTION()
        }
    };


}
