#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapIconAnimationBinding.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapIconAnimationLoopType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapIconAnimationSetType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapIconAnimationsDataTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMapIconAnimationsDataTable& operator=(const FMapIconAnimationsDataTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AnimationTime{}; // 0x8
        TEnumAsByte<EMapIconAnimationLoopType> LoopType{}; // 0xC
        TEnumAsByte<EMapIconAnimationBinding> Binding{}; // 0xD
        TEnumAsByte<EMapIconAnimationSetType> SetType{}; // 0xE
        uint8 padding_1[0x1]{}; // 0xF
        float LoopDelay{}; // 0x10
        bool LerpToColor{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        FDataTableRowHandle TargetColor{}; // 0x18
        float OverlandScale{}; // 0x28
        float HogsmeadeScale{}; // 0x2C
        float HogwartsScale{}; // 0x30
        float ScalingMultiplier{}; // 0x34
        TArray<FVector> AnimationKeys{}; // 0x38

        // Functions.
    };


}
