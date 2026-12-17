#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AEditorAwareActor : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void PreEditorChangeProperty(FName& PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EditorAwareActor:PreEditorChangeProperty", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PropertyName, FName, 0x0)
        }
        void PostEditorMove(bool bFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EditorAwareActor:PostEditorMove", 1)
            UE_COPY_PROPERTY_CUSTOM(bFinished, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PostEditorChangeProperty(FName& PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EditorAwareActor:PostEditorChangeProperty", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PropertyName, FName, 0x0)
        }
        void EditorTick(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EditorAwareActor:EditorTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
