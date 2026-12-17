#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintInputDelegateBinding.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Slate/InputChord.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x4
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlueprintInputKeyDelegateBinding : public WSDK::FBlueprintInputDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBlueprintInputKeyDelegateBinding& operator=(const FBlueprintInputKeyDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x4
        FInputChord InputChord{}; // 0x8
        TEnumAsByte<EInputEvent> InputKeyEvent{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        FName FunctionNameToBind{}; // 0x2C
        uint8 padding_3[0x4]{}; // 0x34

        // Functions.
    };


}
