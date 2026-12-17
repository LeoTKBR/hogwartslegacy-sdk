#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x8
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFeatureVector : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FFeatureVector& operator=(const FFeatureVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequence* AnimSequence{}; // 0x8
        float Time{}; // 0x10
        FVector Velocity{}; // 0x14
        FVector Position33{}; // 0x20
        FVector2D FacingDir33{}; // 0x2C
        FVector Position66{}; // 0x34
        FVector2D FacingDir66{}; // 0x40
        FVector Position99{}; // 0x48
        FVector2D FacingDir99{}; // 0x54
        FVector LeftFootPosition{}; // 0x5C
        FVector LeftFootVelocity{}; // 0x68
        FVector RightFootPosition{}; // 0x74
        FVector RightFootVelocity{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
