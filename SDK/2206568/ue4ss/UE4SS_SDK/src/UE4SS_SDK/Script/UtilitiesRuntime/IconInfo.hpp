#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FIconInfo : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FIconInfo& operator=(const FIconInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UTexture2D> Icon{}; // 0x8
        bool Locked{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float HAngle{}; // 0x34
        float VAngle{}; // 0x38
        float FieldOfView{}; // 0x3C
        float Padding{}; // 0x40
        float LightHAngle{}; // 0x44
        float LightVAngle{}; // 0x48
        FVector CameraOffset{}; // 0x4C
        TSoftObjectPtr<UAnimSequence> AnimSequence{}; // 0x58
        float AnimPercent{}; // 0x80
        FName CopyIconInfoRowName{}; // 0x84
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
