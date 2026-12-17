#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FGlobal_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobal_GameLogicElement& operator=(const FGlobal_GameLogicElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FName ElementName{}; // 0x8
        FName RealmName{}; // 0x10
        bool bGenerateEvent{}; // 0x18
        bool bDebugValueChange{}; // 0x19
        uint8 padding_2[0x6]{}; // 0x1A

        // Functions.
    };


}
