#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandler.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerConditions.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerWithConditions : public WSDK::UOverlapEffectsHandler
    {
    public:
        // Properties.
        FOverlapEffectsHandlerConditions Conditions{}; // 0x30

        // Functions.
    };


}
