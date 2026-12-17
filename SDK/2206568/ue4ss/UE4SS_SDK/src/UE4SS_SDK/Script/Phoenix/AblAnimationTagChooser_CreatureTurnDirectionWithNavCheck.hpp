#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAnimationTagChooser_TurnDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/TurnDirectionNavMeshCheckSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_CreatureTurnDirectionWithNavCheck : public WSDK::UAblAnimationTagChooser_TurnDirection
    {
    public:
        // Properties.
        TArray<FTurnDirectionNavMeshCheckSettings> NavMeshCheckSettings{}; // 0x68

        // Functions.
    };


}
