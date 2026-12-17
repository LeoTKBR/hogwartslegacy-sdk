#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureDownscaleOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureLossyCompressionAmount.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureMipLoadOptions.hpp>
#include <UE4SS_SDK/Script/Engine/TextureGroup.hpp>
#include <UE4SS_SDK/Script/Engine/TextureMipGenSettings.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTextureLODGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FTextureLODGroup& operator=(const FTextureLODGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<TextureGroup> Group{}; // 0x0
        uint8 padding_1[0xB]{}; // 0x1
        int32 LODBias{}; // 0xC
        int32 LODBias_Smaller{}; // 0x10
        int32 LODBias_Smallest{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x18
        int32 NumStreamedMips{}; // 0x1C
        TEnumAsByte<TextureMipGenSettings> MipGenSettings{}; // 0x20
        uint8 padding_3[0x3]{}; // 0x21
        int32 MinLODSize{}; // 0x24
        int32 MaxLODSize{}; // 0x28
        int32 MaxLODSize_Smaller{}; // 0x2C
        int32 MaxLODSize_Smallest{}; // 0x30
        int32 OptionalLODBias{}; // 0x34
        int32 OptionalMaxLODSize{}; // 0x38
        uint8 padding_4[0x4]{}; // 0x3C
        FName MinMagFilter{}; // 0x40
        FName MipFilter{}; // 0x48
        ETextureMipLoadOptions MipLoadOptions{}; // 0x50
        bool HighPriorityLoad{}; // 0x51
        bool DuplicateNonOptionalMips{}; // 0x52
        uint8 padding_5[0x1]{}; // 0x53
        float Downscale{}; // 0x54
        ETextureDownscaleOptions DownscaleOptions{}; // 0x58
        uint8 padding_6[0x3]{}; // 0x59
        int32 VirtualTextureTileCountBias{}; // 0x5C
        int32 VirtualTextureTileSizeBias{}; // 0x60
        TEnumAsByte<ETextureLossyCompressionAmount> LossyCompressionAmount{}; // 0x64
        bool ForceDisallowStreaming{}; // 0x65
        uint8 padding_7[0x2]{}; // 0x66

        // Functions.
    };


}
