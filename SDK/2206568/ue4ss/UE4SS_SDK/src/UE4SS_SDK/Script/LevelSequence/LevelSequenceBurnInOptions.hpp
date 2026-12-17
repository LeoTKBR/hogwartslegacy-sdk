#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>

namespace WSDK
{
    class ULevelSequenceBurnInInitSettings;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequenceBurnInOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bUseBurnIn{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FSoftClassPath BurnInClass{}; // 0x30
        ULevelSequenceBurnInInitSettings* Settings{}; // 0x48

        // Functions.
        void SetBurnIn(FSoftClassPath InBurnInClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceBurnInOptions:SetBurnIn", 24)
            UE_CALL_FUNCTION()
        }
    };


}
