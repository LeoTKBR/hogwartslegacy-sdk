#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXFilter.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXActor.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXFilter_HasIAGameplayTag : public WSDK::UFXFilter
    {
    public:
        // Properties.
        EMultiFXActor Actor{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FGameplayTag GameplayTag{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
