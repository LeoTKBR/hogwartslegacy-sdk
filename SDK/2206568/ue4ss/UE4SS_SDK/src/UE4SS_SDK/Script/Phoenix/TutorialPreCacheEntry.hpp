#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTutorialPreCacheEntry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClass* WidgetClass{}; // 0x28
        UTexture2D* Texture{}; // 0x30
        FSoftObjectPath Video{}; // 0x38

        // Functions.
    };


}
