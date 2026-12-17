#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FArtifactSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FArtifactSettings& operator=(const FArtifactSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ArtifactName{}; // 0x0
        FString ClientId{}; // 0x10
        FString ClientSecret{}; // 0x20
        FString productId{}; // 0x30
        FString SandboxId{}; // 0x40
        FString DeploymentId{}; // 0x50
        FString EncryptionKey{}; // 0x60

        // Functions.
    };


}
