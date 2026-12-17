#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraBakerTextureSource.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraBakerTextureSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraBakerTextureSettings& operator=(const FNiagaraBakerTextureSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName OutputName{}; // 0x0
        FNiagaraBakerTextureSource SourceBinding{}; // 0x8
        uint8 bUseFrameSize : 1{}; // 0x10 (0x1)
        uint8 padding_1 : 1{}; // 0x10 (0x2)
        uint8 padding_2 : 1{}; // 0x10 (0x4)
        uint8 padding_3 : 1{}; // 0x10 (0x8)
        uint8 padding_4 : 1{}; // 0x10 (0x10)
        uint8 padding_5 : 1{}; // 0x10 (0x20)
        uint8 padding_6 : 1{}; // 0x10 (0x40)
        uint8 padding_7 : 1{}; // 0x10 (0x80)
        uint8 padding_8[0x3]{}; // 0x11
        FIntPoint FrameSize{}; // 0x14
        FIntPoint TextureSize{}; // 0x1C
        uint8 padding_9[0x4]{}; // 0x24
        UTexture2D* GeneratedTexture{}; // 0x28

        // Functions.
    };


}
