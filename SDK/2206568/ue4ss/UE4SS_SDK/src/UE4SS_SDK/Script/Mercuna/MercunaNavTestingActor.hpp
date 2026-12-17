#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaSplineEvent.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaPawnUsageFlags.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMercunaNavOctree;
    class AMercunaNavTestingActor;
    class UMercunaSpline;
    class USphereComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavTestingActor : public WSDK::AActor
    {
    public:
        // Properties.
        float Radius{}; // 0x248
        uint8 bSearchStart : 1{}; // 0x24C (0x1)
        uint8 padding_1 : 1{}; // 0x24C (0x2)
        uint8 padding_2 : 1{}; // 0x24C (0x4)
        uint8 padding_3 : 1{}; // 0x24C (0x8)
        uint8 padding_4 : 1{}; // 0x24C (0x10)
        uint8 padding_5 : 1{}; // 0x24C (0x20)
        uint8 padding_6 : 1{}; // 0x24C (0x40)
        uint8 padding_7 : 1{}; // 0x24C (0x80)
        uint8 padding_8[0x3]{}; // 0x24D
        AMercunaNavTestingActor* OtherActor{}; // 0x250
        FMercunaPawnUsageFlags UsageFlags{}; // 0x258
        float HeightChangePenalty{}; // 0x260
        uint8 bContinuouslyRepath : 1{}; // 0x264 (0x1)
        uint8 bDrawSpline : 1{}; // 0x264 (0x2)
        uint8 bDrawToScale : 1{}; // 0x264 (0x4)
        uint8 padding_9 : 1{}; // 0x264 (0x8)
        uint8 padding_10 : 1{}; // 0x264 (0x10)
        uint8 padding_11 : 1{}; // 0x264 (0x20)
        uint8 padding_12 : 1{}; // 0x264 (0x40)
        uint8 padding_13 : 1{}; // 0x264 (0x80)
        uint8 padding_14[0x3]{}; // 0x265
        float MaxSpeed{}; // 0x268
        float MaxAcceleration{}; // 0x26C
        uint8 bPathExist : 1{}; // 0x270 (0x1)
        uint8 bPathIsPartial : 1{}; // 0x270 (0x2)
        uint8 bPathIsOutOfNodes : 1{}; // 0x270 (0x4)
        uint8 padding_15 : 1{}; // 0x270 (0x8)
        uint8 padding_16 : 1{}; // 0x270 (0x10)
        uint8 padding_17 : 1{}; // 0x270 (0x20)
        uint8 padding_18 : 1{}; // 0x270 (0x40)
        uint8 padding_19 : 1{}; // 0x270 (0x80)
        uint8 padding_20[0x3]{}; // 0x271
        float PathLength{}; // 0x274
        int32 PathSections{}; // 0x278
        float PathFindTime{}; // 0x27C
        int32 PathNodesUsed{}; // 0x280
        uint8 padding_21[0x4]{}; // 0x284
        USphereComponent* SphereComponent{}; // 0x288
        UMercunaSpline* Spline{}; // 0x290
        AMercunaNavOctree* Octree{}; // 0x298
        uint8 padding_22[0x8]{}; // 0x2A0

        // Functions.
        void OnSplineUpdate(TEnumAsByte<EMercunaSplineEvent::Type> SplineEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavTestingActor:OnSplineUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(SplineEvent, TEnumAsByte<EMercunaSplineEvent::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOctreeBuildComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavTestingActor:OnOctreeBuildComplete", 0)
            UE_CALL_FUNCTION()
        }
    };


}
