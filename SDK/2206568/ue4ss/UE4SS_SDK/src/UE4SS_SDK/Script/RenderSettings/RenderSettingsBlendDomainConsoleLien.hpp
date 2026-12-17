#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleVariableLienEntry.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsBlendDomainConsoleLienMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsBlendDomainConsoleLien
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRenderSettingsBlendDomainConsoleLien& operator=(const FRenderSettingsBlendDomainConsoleLien& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBlendDomain BlendDomain{}; // 0x0
        bool bOnlyAfterBeginPlay{}; // 0x38
        ERenderSettingsBlendDomainConsoleLienMode Mode{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A
        TArray<FConsoleVariableLienEntry> ConsoleVariables{}; // 0x40

        // Functions.
    };


}
