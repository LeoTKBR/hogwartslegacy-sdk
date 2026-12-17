#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/CollectionParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCollectionVectorParameter : public WSDK::FCollectionParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCollectionVectorParameter& operator=(const FCollectionVectorParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor DefaultValue{}; // 0x18

        // Functions.
    };


}
