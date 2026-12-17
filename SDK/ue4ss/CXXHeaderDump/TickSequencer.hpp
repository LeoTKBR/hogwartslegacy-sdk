#ifndef UE4SS_SDK_TickSequencer_HPP
#define UE4SS_SDK_TickSequencer_HPP

#include "TickSequencer_enums.hpp"

struct FDynamicBucketGroupStack
{
    TArray<FDynamicBucketGroupStackEntry> Stack;                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDynamicBucketGroupStackEntry
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    ETickSequencerGroup Group;                                                        // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FTickSequencerBucketDelegate
{
    FTickSequencerBucketDelegateOptions OPTIONS;                                      // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FTickSequencerBucketDelegateOptions
{
    uint8 bTickWhenPaused;                                                            // 0x0000 (size: 0x1)
    uint8 bSuspend;                                                                   // 0x0000 (size: 0x1)
    uint8 bTickInEditor;                                                              // 0x0000 (size: 0x1)
    uint8 bTickOnlyInEditor;                                                          // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FTickSequencerGroupBucket
{
    FName Bucket;                                                                     // 0x0000 (size: 0x8)
    TArray<FTickSequencerBucketDelegate> Delegates;                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FTickSequencerUpdateBucketList
{
    TArray<FTickSequencerGroupBucket> Buckets;                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

class ATickSequencerSingleton : public AActor
{
    class UTickSequencerBucketSetup* BucketSetup;                                     // 0x0248 (size: 0x8)
    class UTickSequencerUpdateComponent* PrePhysicsBuckets;                           // 0x0250 (size: 0x8)
    class UTickSequencerUpdateComponent* DuringPhysicsBuckets;                        // 0x0258 (size: 0x8)
    class UTickSequencerUpdateComponent* PostPhysicsBuckets;                          // 0x0260 (size: 0x8)
    class UTickSequencerUpdateComponent* PostUpdateWorkBuckets;                       // 0x0268 (size: 0x8)
    class UTickSequencerUpdateComponentDelegateUpdate* PreActorTickBuckets;           // 0x0270 (size: 0x8)
    class UTickSequencerUpdateComponentDelegateUpdate* PostActorTickBuckets;          // 0x0278 (size: 0x8)
    FTickSequencerUpdateBucketList DynamicBuckets;                                    // 0x0280 (size: 0x10)
    FDynamicBucketGroupStack DynamicBucketGroupStack;                                 // 0x0290 (size: 0x10)
    uint32 LastGetExtraBucketsFrame;                                                  // 0x02A0 (size: 0x4)
    ETickSequencerGroup CachedDynamicBucketGroup;                                     // 0x02A4 (size: 0x1)
    bool bUseExternalPostActorTick;                                                   // 0x02A5 (size: 0x1)
    uint32 ManualTickFrame;                                                           // 0x02B8 (size: 0x4)

    void ForceTick();
}; // Size: 0x2C0

class UTickSequencerBucketSetup : public UDataAsset
{
    TArray<FName> PreActorTickBuckets;                                                // 0x0030 (size: 0x10)
    TArray<FName> PrePhysicsBuckets;                                                  // 0x0040 (size: 0x10)
    TArray<FName> DuringPhysicsBuckets;                                               // 0x0050 (size: 0x10)
    TArray<FName> PostPhysicsBuckets;                                                 // 0x0060 (size: 0x10)
    TArray<FName> PostUpdateWorkBuckets;                                              // 0x0070 (size: 0x10)
    TArray<FName> PostActorTickBuckets;                                               // 0x0080 (size: 0x10)
    TArray<FName> DynamicBuckets;                                                     // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UTickSequencerUpdateComponent : public UActorComponent
{
    FTickSequencerUpdateBucketList Buckets;                                           // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UTickSequencerUpdateComponentDelegateUpdate : public UTickSequencerUpdateComponent
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentDuringPhysics : public UTickSequencerUpdateComponent
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentPostActorTickUpdate : public UTickSequencerUpdateComponentDelegateUpdate
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentPostPhysics : public UTickSequencerUpdateComponent
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentPostUpdateWork : public UTickSequencerUpdateComponent
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentPreActorTickUpdate : public UTickSequencerUpdateComponentDelegateUpdate
{
}; // Size: 0xE0

class UTickSequencerUpdateComponentPrePhysics : public UTickSequencerUpdateComponent
{
}; // Size: 0xE0

#endif
