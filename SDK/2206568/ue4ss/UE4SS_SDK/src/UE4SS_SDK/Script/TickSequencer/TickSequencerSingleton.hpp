#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/TickSequencer/DynamicBucketGroupStack.hpp>
#include <UE4SS_SDK/Script/TickSequencer/ETickSequencerGroup.hpp>
#include <UE4SS_SDK/Script/TickSequencer/TickSequencerUpdateBucketList.hpp>

namespace WSDK
{
    class UTickSequencerBucketSetup;
    class UTickSequencerUpdateComponent;
    class UTickSequencerUpdateComponentDelegateUpdate;

    // Super Size: 0x248
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATickSequencerSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        UTickSequencerBucketSetup* BucketSetup{}; // 0x248
        UTickSequencerUpdateComponent* PrePhysicsBuckets{}; // 0x250
        UTickSequencerUpdateComponent* DuringPhysicsBuckets{}; // 0x258
        UTickSequencerUpdateComponent* PostPhysicsBuckets{}; // 0x260
        UTickSequencerUpdateComponent* PostUpdateWorkBuckets{}; // 0x268
        UTickSequencerUpdateComponentDelegateUpdate* PreActorTickBuckets{}; // 0x270
        UTickSequencerUpdateComponentDelegateUpdate* PostActorTickBuckets{}; // 0x278
        FTickSequencerUpdateBucketList DynamicBuckets{}; // 0x280
        FDynamicBucketGroupStack DynamicBucketGroupStack{}; // 0x290
        uint32 LastGetExtraBucketsFrame{}; // 0x2A0
        ETickSequencerGroup CachedDynamicBucketGroup{}; // 0x2A4
        bool bUseExternalPostActorTick{}; // 0x2A5
        uint8 padding_1[0x12]{}; // 0x2A6
        uint32 ManualTickFrame{}; // 0x2B8
        uint8 padding_2[0x4]{}; // 0x2BC

        // Functions.
        void ForceTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TickSequencer.TickSequencerSingleton:ForceTick", 0)
            UE_CALL_FUNCTION()
        }
    };


}
