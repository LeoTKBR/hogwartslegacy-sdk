#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFXList.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXOctreeUnculledFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FWorldFXOctreeUnculledFX& operator=(const FWorldFXOctreeUnculledFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<UObject>, FWorldFXOctreeFXList> FXMap{}; // 0x0
        bool bNewAdds{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
