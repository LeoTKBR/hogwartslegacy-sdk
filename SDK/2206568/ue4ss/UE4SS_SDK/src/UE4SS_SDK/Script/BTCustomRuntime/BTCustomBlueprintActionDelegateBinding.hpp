#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBTCustomBlueprintActionDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FBTCustomBlueprintActionDelegateBinding& operator=(const FBTCustomBlueprintActionDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ActionName{}; // 0x0
        TEnumAsByte<EBTCustomActionType::Type> actionType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FName FunctionNameToBind{}; // 0xC

        // Functions.
    };


}
