#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblStartPositionGetter.hpp>

namespace WSDK
{
    class UMatchAnimationPositionCharacterGetter;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblStartPositionGetter_MatchAnimationPosition : public WSDK::UAblStartPositionGetter
    {
    public:
        // Properties.
        UMatchAnimationPositionCharacterGetter* SourceCharacterGetter{}; // 0x28

        // Functions.
    };


}
