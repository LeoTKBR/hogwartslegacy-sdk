#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NameMapping.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URig;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigConfiguration& operator=(const FRigConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        URig* Rig{}; // 0x0
        TArray<FNameMapping> BoneMappingTable{}; // 0x8

        // Functions.
    };


}
