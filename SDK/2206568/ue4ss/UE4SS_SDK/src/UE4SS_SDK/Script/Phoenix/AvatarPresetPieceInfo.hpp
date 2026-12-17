#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvatarPresetPieceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAvatarPresetPieceInfo& operator=(const FAvatarPresetPieceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MeshName{}; // 0x0
        bool bMeshSettable{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TArray<FName> Parameters{}; // 0x10

        // Functions.
    };


}
