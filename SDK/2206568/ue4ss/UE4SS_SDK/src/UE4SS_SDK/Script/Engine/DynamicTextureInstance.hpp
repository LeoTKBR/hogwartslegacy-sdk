#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StreamableTextureInstance.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicTextureInstance : public WSDK::FStreamableTextureInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FDynamicTextureInstance& operator=(const FDynamicTextureInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* Texture{}; // 0x28
        bool bAttached{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float OriginalRadius{}; // 0x34

        // Functions.
    };


}
