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
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlueprintInputActionDelegateBinding : public WSDK::FBlueprintInputDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBlueprintInputActionDelegateBinding& operator=(const FBlueprintInputActionDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName InputActionName{}; // 0x4
        TEnumAsByte<EInputEvent> InputKeyEvent{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        FName FunctionNameToBind{}; // 0x10

        // Functions.
    };


}
