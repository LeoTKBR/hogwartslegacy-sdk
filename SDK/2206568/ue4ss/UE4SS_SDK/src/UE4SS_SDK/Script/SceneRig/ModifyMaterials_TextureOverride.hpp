#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXRule;
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModifyMaterials_TextureOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FModifyMaterials_TextureOverride& operator=(const FModifyMaterials_TextureOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UFXRule*> Rules{}; // 0x0
        UTexture2D* Texture{}; // 0x10

        // Functions.
    };


}
