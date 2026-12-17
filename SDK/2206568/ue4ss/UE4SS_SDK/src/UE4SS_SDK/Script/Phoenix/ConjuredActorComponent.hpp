#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ChildActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UConjuredActorComponent : public WSDK::UChildActorComponent
    {
    public:
        // Properties.
        FDbSingleColumnInfo ObjectCategory{}; // 0x250
        FDbSingleColumnInfo ObjectID{}; // 0x2D8
        FDbSingleColumnInfo ColorOverride{}; // 0x360
        uint8 padding_1[0x8]{}; // 0x3E8

        // Functions.
    };


}
