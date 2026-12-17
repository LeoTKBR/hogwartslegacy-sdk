#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedComponent.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x250 (unaligned: 0x248, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UWindAffectedTickingComponent : public WSDK::UWindAffectedComponent
    {
    public:
        // Properties.
        bool bTickBeforeBeginPlay{}; // 0x240
        uint8 padding_1[0x7]{}; // 0x241

        // Functions.
    };
    #pragma pack(pop)


}
