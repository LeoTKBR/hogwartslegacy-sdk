#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FKShapeElem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FKShapeElem& operator=(const FKShapeElem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        float RestOffset{}; // 0x8
        FName Name{}; // 0xC
        uint8 padding_2[0x4]{}; // 0x14
        uint8 bContributeToMass : 1{}; // 0x18 (0x1)
        uint8 padding_3 : 1{}; // 0x18 (0x2)
        uint8 padding_4 : 1{}; // 0x18 (0x4)
        uint8 padding_5 : 1{}; // 0x18 (0x8)
        uint8 padding_6 : 1{}; // 0x18 (0x10)
        uint8 padding_7 : 1{}; // 0x18 (0x20)
        uint8 padding_8 : 1{}; // 0x18 (0x40)
        uint8 padding_9 : 1{}; // 0x18 (0x80)
        TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled{}; // 0x19
        uint8 padding_10[0x16]{}; // 0x1A

        // Functions.
    };


}
