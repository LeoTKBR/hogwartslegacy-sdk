#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/EInputContextLogicType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInputContextWithTypeDef
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FInputContextWithTypeDef& operator=(const FInputContextWithTypeDef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ContextName{}; // 0x0
        TEnumAsByte<EInputContextLogicType::Type> ContextLogicType{}; // 0x8
        bool bInitialValue{}; // 0x9
        bool bDebugValueChange{}; // 0xA
        uint8 padding_1[0x1]{}; // 0xB

        // Functions.
    };


}
