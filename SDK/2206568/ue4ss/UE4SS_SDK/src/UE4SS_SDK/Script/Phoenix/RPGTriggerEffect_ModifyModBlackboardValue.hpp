#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERPGModInputTags.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ModifyModBlackboardValue : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        ERPGModInputTags Tag{}; // 0x40
        float ModificationValue{}; // 0x44

        // Functions.
    };


}
