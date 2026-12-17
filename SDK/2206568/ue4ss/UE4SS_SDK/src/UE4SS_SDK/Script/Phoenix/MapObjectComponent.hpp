#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x900 (unaligned: 0x900, alignment: 0x10)
    class RC_UE4SS_SDK_API UMapObjectComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        FDbSingleColumnInfo MyLocationID{}; // 0x518
        FDbSingleColumnInfo UpLocationID{}; // 0x5A0
        FDbSingleColumnInfo DownLocationID{}; // 0x628
        FDbSingleColumnInfo LeftLocationID{}; // 0x6B0
        FDbSingleColumnInfo RightLocationID{}; // 0x738
        bool LimitCamera{}; // 0x7C0
        uint8 padding_1[0x3]{}; // 0x7C1
        FVector2D RestrictedRadiusRange{}; // 0x7C4
        float StartRadius{}; // 0x7CC
        FVector2D RestrictedPitchRange{}; // 0x7D0
        float StartPitch{}; // 0x7D8
        FVector2D RestrictedYawRange{}; // 0x7DC
        float StartYaw{}; // 0x7E4
        FVector2D RestrictedElevationRange{}; // 0x7E8
        float StartElevation{}; // 0x7F0
        bool HasMaterialInstance{}; // 0x7F4
        uint8 padding_2[0x3]{}; // 0x7F5
        FVector MyDBLocation{}; // 0x7F8
        uint8 padding_3[0x4]{}; // 0x804
        FString ParentComponent{}; // 0x808
        FString ChildComponent{}; // 0x818
        FString UpComponent{}; // 0x828
        FString DownComponent{}; // 0x838
        FString LeftComponent{}; // 0x848
        FString RightComponent{}; // 0x858
        float AnimationSpeed{}; // 0x868
        float AnimationBounce{}; // 0x86C
        float AnimationBounceFalloff{}; // 0x870
        float MaxAnimationScale{}; // 0x874
        float MinAnimationScale{}; // 0x878
        uint8 padding_4[0x84]{}; // 0x87C

        // Functions.
    };


}
