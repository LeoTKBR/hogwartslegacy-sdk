#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AFlyingBroom;
    class UAnimationArchitectAsset;

    // Super Size: 0x430
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABroomItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        TSubclassOf<AFlyingBroom> FlyingBroomClass{}; // 0x430
        TSubclassOf<AFlyingBroom> FlyingBroomProp{}; // 0x438
        float SpeedBoostUnavailableMessageTimeout{}; // 0x440
        float SpeedBoostOnCooldownMessageTimeout{}; // 0x444
        TSoftObjectPtr<UAnimationArchitectAsset> RiderAnimationSetArchitectAsset{}; // 0x448
        UAnimationArchitectAsset* LoadedAnims{}; // 0x470
        uint8 padding_1[0x30]{}; // 0x478

        // Functions.
        void SpawnAndMountBroom(bool bUseTransition, bool bInDestroyAfterMount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomItemTool:SpawnAndMountBroom", 2)
            UE_COPY_PROPERTY_CUSTOM(bUseTransition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInDestroyAfterMount, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnAnimsLoaded(bool bUseTransition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomItemTool:OnAnimsLoaded", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseTransition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MountBroom(bool bUseTransition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomItemTool:MountBroom", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseTransition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
