#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_DilateSource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_DilateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENPC_DilateSource Source{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float DilationParam{}; // 0x74
        float DilationTime{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
