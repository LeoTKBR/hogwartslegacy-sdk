#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/KShapeElem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FKConvexElem : public WSDK::FKShapeElem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FKConvexElem& operator=(const FKConvexElem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> VertexData{}; // 0x30
        TArray<int32> IndexData{}; // 0x40
        FBox ElemBox{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x6C
        FTransform Transform{}; // 0x70
        uint8 padding_2[0x10]{}; // 0xA0

        // Functions.
    };


}
