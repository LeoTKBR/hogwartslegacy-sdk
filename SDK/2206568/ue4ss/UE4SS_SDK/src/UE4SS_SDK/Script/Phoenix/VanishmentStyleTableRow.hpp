#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/VanishmentStyleBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AVanishmentStyleBase;

    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVanishmentStyleTableRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FVanishmentStyleTableRow& operator=(const FVanishmentStyleTableRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftClassPtr<AVanishmentStyleBase> EffectClass{}; // 0x8

        // Functions.
    };


}
