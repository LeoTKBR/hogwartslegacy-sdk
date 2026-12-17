#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FieldGuideButtonBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x4B0
    // Size: 0x4B8 (unaligned: 0x4B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldGuideButton_Challenges : public WSDK::UFieldGuideButtonBase
    {
    public:
        // Properties.
        FName NewItemCategory{}; // 0x4B0

        // Functions.
    };


}
