#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BakedFloatCustomAttribute.hpp>
#include <UE4SS_SDK/Script/Engine/BakedIntegerCustomAttribute.hpp>
#include <UE4SS_SDK/Script/Engine/BakedStringCustomAttribute.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBakedCustomAttributePerBoneData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBakedCustomAttributePerBoneData& operator=(const FBakedCustomAttributePerBoneData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 BoneTreeIndex{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FBakedStringCustomAttribute> StringAttributes{}; // 0x8
        TArray<FBakedIntegerCustomAttribute> IntAttributes{}; // 0x18
        TArray<FBakedFloatCustomAttribute> FloatAttributes{}; // 0x28

        // Functions.
    };


}
