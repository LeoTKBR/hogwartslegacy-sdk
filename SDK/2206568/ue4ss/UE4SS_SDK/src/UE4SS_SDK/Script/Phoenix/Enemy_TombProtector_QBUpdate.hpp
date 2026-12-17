#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEnemy_TombProtector_QBUpdateDataAsset;

    // Super Size: 0x50
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_TombProtector_QBUpdate : public WSDK::UEnemy_QBUpdate
    {
    public:
        // Properties.

        // Functions.
        static void SetSpawnPoints(TArray<FVector>& InLocArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_TombProtector_QBUpdate:SetSpawnPoints", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Enemy_TombProtector_QBUpdate")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocArray, TArray<FVector>, 0x0)
        }
        static void SetSpawnAnchor(FVector& InLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_TombProtector_QBUpdate:SetSpawnAnchor", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Enemy_TombProtector_QBUpdate")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLoc, FVector, 0x0)
        }
        static void SetDataAsset(UEnemy_TombProtector_QBUpdateDataAsset* InDataAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_TombProtector_QBUpdate:SetDataAsset", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Enemy_TombProtector_QBUpdate")
            UE_COPY_PROPERTY_CUSTOM(InDataAsset, UEnemy_TombProtector_QBUpdateDataAsset*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
