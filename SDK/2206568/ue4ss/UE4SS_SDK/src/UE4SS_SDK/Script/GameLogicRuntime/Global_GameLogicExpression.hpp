#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicSentence.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicExpression : public WSDK::FGlobal_GameLogicSentence
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobal_GameLogicExpression& operator=(const FGlobal_GameLogicExpression& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
