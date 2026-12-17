#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedTickingComponent.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedOrientToTickingComponent : public WSDK::UWindAffectedTickingComponent
    {
    public:
        // Properties.
        bool bOrientToWind{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249

        // Functions.
    };


}
