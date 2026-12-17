#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryExpansionAnimationActor : public WSDK::AActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo ExpansionID{}; // 0x248

        // Functions.
    };


}
