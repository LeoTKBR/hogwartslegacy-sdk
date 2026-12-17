#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSysParamType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FParticleSysParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FParticleSysParam& operator=(const FParticleSysParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TEnumAsByte<EParticleSysParamType> ParamType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float Scalar{}; // 0xC
        float Scalar_Low{}; // 0x10
        FVector Vector{}; // 0x14
        FVector Vector_Low{}; // 0x20
        FColor Color{}; // 0x2C
        AActor* Actor{}; // 0x30
        UMaterialInterface* Material{}; // 0x38
        uint8 padding_2[0x40]{}; // 0x40

        // Functions.
    };


}
