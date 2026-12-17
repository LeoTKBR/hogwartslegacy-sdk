#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CollectionParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCollectionScalarParameter : public WSDK::FCollectionParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FCollectionScalarParameter& operator=(const FCollectionScalarParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DefaultValue{}; // 0x18

        // Functions.
    };


}
