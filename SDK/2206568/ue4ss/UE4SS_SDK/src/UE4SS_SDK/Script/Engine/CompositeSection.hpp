#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimLinkableElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMetaData;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositeSection : public WSDK::FAnimLinkableElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FCompositeSection& operator=(const FCompositeSection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SectionName{}; // 0x30
        float StartTime{}; // 0x38
        FName NextSectionName{}; // 0x3C
        uint8 padding_1[0x4]{}; // 0x44
        TArray<UAnimMetaData*> MetaData{}; // 0x48

        // Functions.
    };


}
