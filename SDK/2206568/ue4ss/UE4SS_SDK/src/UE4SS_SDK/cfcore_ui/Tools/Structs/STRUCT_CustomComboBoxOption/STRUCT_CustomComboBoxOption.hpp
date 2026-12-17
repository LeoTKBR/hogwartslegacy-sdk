#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_SubOptions/STRUCT_SubOptions.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTRUCT_CustomComboBoxOption
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSTRUCT_CustomComboBoxOption& operator=(const FSTRUCT_CustomComboBoxOption& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name_10_A8819FCA4723B827B1B4428613451C33{}; // 0x0
        int64 ID_8_43B1393542FD19674771E188F8E1DF0D{}; // 0x10
        TArray<FSTRUCT_SubOptions> SubOptions_9_0FDA515249F344B2F1B0449DA437EADE{}; // 0x18
        FString ImageUrl_13_487F9F2742BB6A0B222F21A177253BD6{}; // 0x28

        // Functions.
    };


}
