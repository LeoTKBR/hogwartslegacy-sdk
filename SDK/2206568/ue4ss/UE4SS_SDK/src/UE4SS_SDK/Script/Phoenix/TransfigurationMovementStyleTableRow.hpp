#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationMovementStyleBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationMovementStyleBase;

    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransfigurationMovementStyleTableRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTransfigurationMovementStyleTableRow& operator=(const FTransfigurationMovementStyleTableRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftClassPtr<ATransfigurationMovementStyleBase> EffectClass{}; // 0x8

        // Functions.
    };


}
