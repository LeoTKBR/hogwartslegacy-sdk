#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoverDroneConfigObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSubclassOf<AActor> m_HoverDroneControllerClass{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x30

        // Functions.
    };


}
