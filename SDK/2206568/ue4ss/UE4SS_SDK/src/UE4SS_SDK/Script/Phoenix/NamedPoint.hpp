#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVolumeType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ANamedPoint : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FString m_nameOverride{}; // 0x248
        bool m_bAppendLevelName{}; // 0x258
        EVolumeType VolumeType{}; // 0x259
        uint8 padding_1[0x6]{}; // 0x25A
        UPrimitiveComponent* Volume{}; // 0x260
        uint8 padding_2[0x8]{}; // 0x268

        // Functions.
    };


}
