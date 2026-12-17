#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMunitionToInstigatorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMunitionToInstigatorData& operator=(const FMunitionToInstigatorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* InstigatorPtr{}; // 0x0
        AActor* VictimPtr{}; // 0x8
        AMunitionType_Base* MunitionBasePtr{}; // 0x10

        // Functions.
    };


}
