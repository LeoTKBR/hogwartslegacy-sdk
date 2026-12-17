#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/BoneScaleEntry.hpp>
#include <UE4SS_SDK/Script/Engine/Skeleton.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBoneScaleRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBoneScaleRow& operator=(const FBoneScaleRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeleton> Skeleton{}; // 0x8
        TArray<FBoneScaleEntry> BoneScaleEntries{}; // 0x30

        // Functions.
    };


}
