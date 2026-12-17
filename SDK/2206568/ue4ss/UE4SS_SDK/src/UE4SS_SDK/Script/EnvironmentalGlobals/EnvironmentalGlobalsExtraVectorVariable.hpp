#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsExtraVectorVariable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FEnvironmentalGlobalsExtraVectorVariable& operator=(const FEnvironmentalGlobalsExtraVectorVariable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FVector Value{}; // 0x8

        // Functions.
    };


}
