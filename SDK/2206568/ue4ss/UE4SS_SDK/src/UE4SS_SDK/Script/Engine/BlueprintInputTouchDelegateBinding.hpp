#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintInputDelegateBinding.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x4
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlueprintInputTouchDelegateBinding : public WSDK::FBlueprintInputDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FBlueprintInputTouchDelegateBinding& operator=(const FBlueprintInputTouchDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EInputEvent> InputKeyEvent{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FName FunctionNameToBind{}; // 0x8

        // Functions.
    };


}
