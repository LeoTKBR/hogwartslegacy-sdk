#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/TextureLODGroup.hpp>
#include <UE4SS_SDK/Script/Engine/TextureOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextureLODSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FTextureLODGroup> TextureLODGroups{}; // 0x28
        TArray<FTextureOverride> TextureOverrides{}; // 0x38

        // Functions.
    };


}
