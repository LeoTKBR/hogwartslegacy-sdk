#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTDecoratorLogic.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x2)
    struct RC_UE4SS_SDK_API FBTDecoratorLogic
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FBTDecoratorLogic& operator=(const FBTDecoratorLogic& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EBTDecoratorLogic::Type> Operation{}; // 0x0
        uint8 padding_1[0x1]{}; // 0x1
        uint16 Number{}; // 0x2

        // Functions.
    };


}
