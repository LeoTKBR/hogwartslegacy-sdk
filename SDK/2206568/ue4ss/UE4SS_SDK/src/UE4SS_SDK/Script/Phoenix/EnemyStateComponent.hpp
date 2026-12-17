#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/BaseStateComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyStateData.hpp>

namespace WSDK
{
    // Super Size: 0x5A8
    // Size: 0x8D0 (unaligned: 0x8D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyStateComponent : public WSDK::UBaseStateComponent
    {
    public:
        // Properties.
        FEnemyStateData EnemyStateData{}; // 0x5A8
        FDbSingleColumnInfo TeamAsset{}; // 0x848

        // Functions.
    };


}
