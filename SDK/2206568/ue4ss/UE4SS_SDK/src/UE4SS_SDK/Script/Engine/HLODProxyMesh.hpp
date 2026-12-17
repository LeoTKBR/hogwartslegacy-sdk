#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LODActor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ALODActor;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHLODProxyMesh
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FHLODProxyMesh& operator=(const FHLODProxyMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TLazyObjectPtr<ALODActor> LODActor{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x1C
        UStaticMesh* StaticMesh{}; // 0x20
        FName Key{}; // 0x28

        // Functions.
    };


}
