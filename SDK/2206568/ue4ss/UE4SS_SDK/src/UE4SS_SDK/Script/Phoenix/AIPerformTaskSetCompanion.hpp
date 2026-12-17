#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskSetCompanion : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        bool bSetCompanion{}; // 0xD8
        bool bIsForcedCompanion{}; // 0xD9
        uint8 padding_1[0x6]{}; // 0xDA

        // Functions.
    };


}
