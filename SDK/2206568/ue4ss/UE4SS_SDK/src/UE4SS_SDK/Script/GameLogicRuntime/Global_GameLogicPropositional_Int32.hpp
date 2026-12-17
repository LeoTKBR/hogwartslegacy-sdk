#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicPropositional_Int32 : public WSDK::FGlobal_GameLogicPropositional
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGlobal_GameLogicPropositional_Int32& operator=(const FGlobal_GameLogicPropositional_Int32& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> Values{}; // 0x30

        // Functions.
    };


}
