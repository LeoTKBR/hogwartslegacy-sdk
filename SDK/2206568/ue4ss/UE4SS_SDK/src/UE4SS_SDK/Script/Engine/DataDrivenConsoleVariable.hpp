#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FDataDrivenCVarType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDataDrivenConsoleVariable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FDataDrivenConsoleVariable& operator=(const FDataDrivenConsoleVariable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDataDrivenCVarType Type{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString Name{}; // 0x8
        FString ToolTip{}; // 0x18
        float DefaultValueFloat{}; // 0x28
        int32 DefaultValueInt{}; // 0x2C
        bool DefaultValueBool{}; // 0x30
        uint8 padding_2[0x1F]{}; // 0x31

        // Functions.
    };


}
