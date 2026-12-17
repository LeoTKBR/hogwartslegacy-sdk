#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedOrientToTickingComponent.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedScales.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x290 (unaligned: 0x288, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UWindAffectedScaleOrientToTickingComponent : public WSDK::UWindAffectedOrientToTickingComponent
    {
    public:
        // Properties.
        FWindAffectedScales WindScaling{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x284

        // Functions.
    };
    #pragma pack(pop)


}
