#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithTessellationOptions.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithCADRetessellationRule.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDatasmithRetessellationOptions : public WSDK::FDatasmithTessellationOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FDatasmithRetessellationOptions& operator=(const FDatasmithRetessellationOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDatasmithCADRetessellationRule RetessellationRule{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
