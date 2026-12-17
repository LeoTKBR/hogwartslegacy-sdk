#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class USplineComponent;
    class UStaticMeshComponent;
    class UTimelineComponent;

    // Super Size: 0x248
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASelfArrangingBooks : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<USplineComponent*> SplineArray{}; // 0x248
        TArray<UStaticMeshComponent*> RandomSMCs{}; // 0x258
        int32 RandomSelection{}; // 0x268
        bool bCanPlay{}; // 0x26C
        bool bPlayReverse{}; // 0x26D
        uint8 padding_1[0x2]{}; // 0x26E
        int32 NumberOfBooks{}; // 0x270
        int32 NumberOfPaths{}; // 0x274
        float ScaleOfProps{}; // 0x278
        float spacing{}; // 0x27C
        float DistanceInbetweenProps{}; // 0x280
        FRotator RotationOfProps{}; // 0x284
        UTimelineComponent* TM_Spline{}; // 0x290
        UCurveFloat* PathCurve{}; // 0x298
        UCurveFloat* Rot1Curve{}; // 0x2A0
        UCurveFloat* Rot2Curve{}; // 0x2A8
        UCurveFloat* Rot3Curve{}; // 0x2B0
        UCurveFloat* Rot4Curve{}; // 0x2B8

        // Functions.
        void UpdateBookTransform(int32 idx, float Path, float Rot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelfArrangingBooks:UpdateBookTransform", 12)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Path, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rot, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTimelineUpdate(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelfArrangingBooks:OnTimelineUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTimelineFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelfArrangingBooks:OnTimelineFinished", 0)
            UE_CALL_FUNCTION()
        }
    };


}
