#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTextureType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1A0 (unaligned: 0x198, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UARTexture : public WSDK::UTexture
    {
    public:
        // Properties.
        EARTextureType TextureType{}; // 0x178
        uint8 padding_1[0x3]{}; // 0x179
        float Timestamp{}; // 0x17C
        FGuid ExternalTextureGuid{}; // 0x180
        FVector2D size{}; // 0x190

        // Functions.
    };
    #pragma pack(pop)


}
