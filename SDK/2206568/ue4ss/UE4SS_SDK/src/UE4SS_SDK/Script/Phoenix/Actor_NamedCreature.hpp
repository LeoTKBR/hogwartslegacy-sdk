#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_NamedCreature : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FDbSingleColumnInfo DBInfo{}; // 0x40
        bool bUseExistingDOV{}; // 0xC8
        uint8 padding_2[0x3]{}; // 0xC9
        FName DOVName{}; // 0xCC
        uint8 padding_3[0x24]{}; // 0xD4

        // Functions.
    };


}
