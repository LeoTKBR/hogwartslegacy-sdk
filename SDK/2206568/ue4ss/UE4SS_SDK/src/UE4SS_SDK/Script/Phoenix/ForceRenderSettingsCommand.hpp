#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForceRenderSettingsScope.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FForceRenderSettingsCommand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FForceRenderSettingsCommand& operator=(const FForceRenderSettingsCommand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EForceRenderSettingsScope Scope{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName Command{}; // 0x4
        FName Value{}; // 0xC
        bool bDisable{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15

        // Functions.
    };


}
