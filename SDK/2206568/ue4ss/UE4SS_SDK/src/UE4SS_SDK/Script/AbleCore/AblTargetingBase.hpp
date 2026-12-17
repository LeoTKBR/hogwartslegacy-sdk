#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbilityTargetingFilter;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTargetingBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool m_AutoCalculateRange{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float m_Range{}; // 0x2C
        bool m_CalculateAs2DRange{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FAblAbilityTargetTypeLocation m_location{}; // 0x34
        TEnumAsByte<ECollisionChannel> m_CollisionChannel{}; // 0x5C
        uint8 padding_3[0x3]{}; // 0x5D
        TArray<UAblAbilityTargetingFilter*> m_Filters{}; // 0x60
        bool m_UseAsync{}; // 0x70
        uint8 padding_4[0x7]{}; // 0x71

        // Functions.
    };


}
