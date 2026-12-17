#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicPropositional_Bitfield : public WSDK::FGlobal_GameLogicPropositional
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGlobal_GameLogicPropositional_Bitfield& operator=(const FGlobal_GameLogicPropositional_Bitfield& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString BitfieldType{}; // 0x30
        TArray<FString> Values{}; // 0x40

        // Functions.
    };


}
