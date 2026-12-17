#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreMakrupType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreateModRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FCreateModRequest& operator=(const FCreateModRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 classId{}; // 0x0
        FString Name{}; // 0x8
        FString summary{}; // 0x18
        ECFCoreMakrupType descriptionType{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString Description{}; // 0x30
        int64 primaryCategoryId{}; // 0x40
        TArray<int64> gameCategoryIds{}; // 0x48
        bool isExperimental{}; // 0x58
        uint8 padding_2[0x7]{}; // 0x59

        // Functions.
    };


}
