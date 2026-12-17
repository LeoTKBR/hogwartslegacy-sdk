#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    class UEnemy_TombProtector_QBUpdateDataAsset;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_TombProtector_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        UEnemy_TombProtector_QBUpdateDataAsset* DataAsset{}; // 0x30

        // Functions.
    };


}
