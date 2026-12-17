#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    class UDataTable;
    class UFileMediaSource;
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAmbientPaintingsLibraryDT : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAmbientPaintingsLibraryDT& operator=(const FAmbientPaintingsLibraryDT& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFileMediaSource* AtlasMediaSource{}; // 0x8
        UDataTable* AtlasDataTable{}; // 0x10
        UTexture2D* Poster{}; // 0x18
        int32 Width{}; // 0x20
        int32 Count{}; // 0x24

        // Functions.
    };


}
