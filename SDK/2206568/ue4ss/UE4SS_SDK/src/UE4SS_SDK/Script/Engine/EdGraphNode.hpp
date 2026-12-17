#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ENodeAdvancedPins.hpp>
#include <UE4SS_SDK/Script/Engine/ENodeEnabledState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEdGraphPin_Deprecated;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UEdGraphNode : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<UEdGraphPin_Deprecated*> DeprecatedPins{}; // 0x38
        int32 NodePosX{}; // 0x48
        int32 NodePosY{}; // 0x4C
        int32 NodeWidth{}; // 0x50
        int32 NodeHeight{}; // 0x54
        TEnumAsByte<ENodeAdvancedPins::Type> AdvancedPinDisplay{}; // 0x58
        ENodeEnabledState EnabledState{}; // 0x59
        uint8 padding_2[0x1]{}; // 0x5A
        uint8 padding_3 : 1{}; // 0x5B (0x1)
        uint8 bDisplayAsDisabled : 1{}; // 0x5B (0x2)
        uint8 bUserSetEnabledState : 1{}; // 0x5B (0x4)
        uint8 padding_4 : 1{}; // 0x5B (0x8)
        uint8 bIsNodeEnabled : 1{}; // 0x5B (0x10)
        uint8 padding_5 : 1{}; // 0x5B (0x20)
        uint8 bHasCompilerMessage : 1{}; // 0x5B (0x40)
        uint8 padding_6 : 1{}; // 0x5B (0x80)
        uint8 padding_7[0x4]{}; // 0x5C
        FString NodeComment{}; // 0x60
        int32 ErrorType{}; // 0x70
        uint8 padding_8[0x4]{}; // 0x74
        FString ErrorMsg{}; // 0x78
        FGuid NodeGuid{}; // 0x88

        // Functions.
    };


}
