#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBuilderPoly
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FBuilderPoly& operator=(const FBuilderPoly& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> VertexIndices{}; // 0x0
        int32 Direction{}; // 0x10
        FName ItemName{}; // 0x14
        int32 PolyFlags{}; // 0x1C

        // Functions.
    };


}
