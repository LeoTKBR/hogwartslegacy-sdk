#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicElement.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameLogicVarAndValueBitfield : public WSDK::FName_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGameLogicVarAndValueBitfield& operator=(const FGameLogicVarAndValueBitfield& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString BitfieldType{}; // 0x8
        FString BitfieldValue{}; // 0x18

        // Functions.
    };


}
