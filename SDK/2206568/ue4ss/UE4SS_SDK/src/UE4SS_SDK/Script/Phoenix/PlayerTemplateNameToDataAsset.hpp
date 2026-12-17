#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    class UPlayerTemplateDataAsset;

    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlayerTemplateNameToDataAsset : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPlayerTemplateNameToDataAsset& operator=(const FPlayerTemplateNameToDataAsset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPlayerTemplateDataAsset* PlayerTemplateDataAsset{}; // 0x8

        // Functions.
    };


}
