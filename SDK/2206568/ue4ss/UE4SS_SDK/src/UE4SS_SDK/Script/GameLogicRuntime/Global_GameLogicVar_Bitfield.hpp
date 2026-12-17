#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicElement.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicVar_Bitfield : public WSDK::FGlobal_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGlobal_GameLogicVar_Bitfield& operator=(const FGlobal_GameLogicVar_Bitfield& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString BitfieldType{}; // 0x20
        FString BitfieldValue{}; // 0x30

        // Functions.
    };


}
