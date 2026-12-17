#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <UE4SS_SDK/Script/Engine/ResponseChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCollisionResponseTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FCollisionResponseTemplate& operator=(const FCollisionResponseTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled{}; // 0x8
        uint8 padding_1[0x1]{}; // 0x9
        bool bCanModify{}; // 0xA
        uint8 padding_2[0x21]{}; // 0xB
        FName ObjectTypeName{}; // 0x2C
        uint8 padding_3[0x4]{}; // 0x34
        TArray<FResponseChannel> CustomResponses{}; // 0x38

        // Functions.
    };


}
