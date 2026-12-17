#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicElement.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FName_GameLogicPropBitfield : public WSDK::FName_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FName_GameLogicPropBitfield& operator=(const FName_GameLogicPropBitfield& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
