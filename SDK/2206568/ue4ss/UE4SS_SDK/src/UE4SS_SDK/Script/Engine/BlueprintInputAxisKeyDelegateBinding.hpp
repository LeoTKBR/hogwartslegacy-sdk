#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintInputDelegateBinding.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x4
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlueprintInputAxisKeyDelegateBinding : public WSDK::FBlueprintInputDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBlueprintInputAxisKeyDelegateBinding& operator=(const FBlueprintInputAxisKeyDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x4
        FKey AxisKey{}; // 0x8
        FName FunctionNameToBind{}; // 0x20

        // Functions.
    };


}
