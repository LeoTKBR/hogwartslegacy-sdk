#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Decal3D : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UClass* Decal3D{}; // 0x68
        bool Decal3DRandomOrientation{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float LifeSpan{}; // 0x74

        // Functions.
    };


}
