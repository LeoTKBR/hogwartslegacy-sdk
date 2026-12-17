#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/BookmarkBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBookMark2D : public WSDK::UBookmarkBase
    {
    public:
        // Properties.
        float Zoom2D{}; // 0x28
        FIntPoint Location{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
