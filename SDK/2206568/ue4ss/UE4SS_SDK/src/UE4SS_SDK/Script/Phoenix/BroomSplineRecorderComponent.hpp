#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UBroomSplineRecorderComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate BroomSplineRecordDelegate{}; // 0x218
        FMulticastScriptDelegate BroomSplinePlaybackDelegate{}; // 0x228
        FMulticastScriptDelegate BroomSplineStopPlaybackDelegate{}; // 0x238
        FString SplineToPlay{}; // 0x248
        FString SplineToStop{}; // 0x258
        uint8 padding_1[0x8]{}; // 0x268

        // Functions.
        void SaveSplineToEditor(USplineComponent* SplineToSave)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomSplineRecorderComponent:SaveSplineToEditor", 8)
            UE_COPY_PROPERTY_CUSTOM(SplineToSave, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRecording()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomSplineRecorderComponent:IsRecording", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
