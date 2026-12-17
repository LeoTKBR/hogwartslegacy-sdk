#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABroomSpline : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* Spline{}; // 0x248
        TSoftObjectPtr<AActor> SplineToCopy{}; // 0x250

        // Functions.
        void GetSplinePointWorldPositions(TArray<FVector>& OutSplinePathPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomSpline:GetSplinePointWorldPositions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSplinePathPoints, TArray<FVector>, 0x0)
        }
        void CopySelectedSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomSpline:CopySelectedSpline", 0)
            UE_CALL_FUNCTION()
        }
    };


}
