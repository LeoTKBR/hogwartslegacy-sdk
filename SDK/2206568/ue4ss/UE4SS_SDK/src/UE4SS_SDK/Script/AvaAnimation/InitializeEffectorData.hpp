#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInitializeEffectorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FInitializeEffectorData& operator=(const FInitializeEffectorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference FKBone{}; // 0x0
        FBoneReference EffectorBone{}; // 0x10
        FName TranslationControlCurve{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x28
        FName RotationControlCurve{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
