#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionSkinFXProviderParameter.hpp>

namespace WSDK
{
    class UColorProvider;

    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneActionSkinFXProviderParameterColor : public WSDK::FSceneActionSkinFXProviderParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSceneActionSkinFXProviderParameterColor& operator=(const FSceneActionSkinFXProviderParameterColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UColorProvider* Value{}; // 0x10

        // Functions.
    };


}
