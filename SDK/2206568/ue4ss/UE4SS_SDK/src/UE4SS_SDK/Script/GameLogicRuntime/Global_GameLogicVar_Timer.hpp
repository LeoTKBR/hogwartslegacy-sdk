#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicElement.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicVar_Timer : public WSDK::FGlobal_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGlobal_GameLogicVar_Timer& operator=(const FGlobal_GameLogicVar_Timer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InitialValue{}; // 0x20
        bool bInitiallyPaused{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
