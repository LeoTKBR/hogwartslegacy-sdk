#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/CinematicBatch.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCinematicBatch;

    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCinematicBatchRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCinematicBatchRow& operator=(const FCinematicBatchRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UCinematicBatch> CinematicBatch{}; // 0x8
        bool bEnabled{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
