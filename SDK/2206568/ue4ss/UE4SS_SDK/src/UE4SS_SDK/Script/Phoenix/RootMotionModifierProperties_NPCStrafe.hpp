#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_NPCStrafe : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        TArray<FDbSingleColumnInfo> SubtypeIds{}; // 0x30

        // Functions.
    };


}
