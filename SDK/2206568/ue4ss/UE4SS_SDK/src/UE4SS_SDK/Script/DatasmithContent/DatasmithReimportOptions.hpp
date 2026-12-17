#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FDatasmithReimportOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FDatasmithReimportOptions& operator=(const FDatasmithReimportOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUpdateActors{}; // 0x0
        bool bRespawnDeletedActors{}; // 0x1

        // Functions.
    };


}
