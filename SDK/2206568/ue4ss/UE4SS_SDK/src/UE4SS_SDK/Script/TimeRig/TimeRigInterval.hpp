#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElement.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInputSymbol.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>

namespace WSDK
{
    class UTimeRigElementState;
    class UTimeRigInstanceContext;

    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigInterval : public WSDK::UTimeRigElement
    {
    public:
        // Properties.
        FTimeRigInputSymbol Start{}; // 0x50
        FTimeRigOutputSymbol Finish{}; // 0x68
        float sortOrder{}; // 0x80
        bool UsePostActorTick{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
        void OnStartChanged(FTimeRigCoordinate Previous, FTimeRigCoordinate Current, UTimeRigInstanceContext* Context, UTimeRigElementState* State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigInterval:OnStartChanged", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Previous.Time, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Time, 0x4, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Context, UTimeRigInstanceContext*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(State, UTimeRigElementState*, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnFinishChanged(FTimeRigCoordinate Previous, FTimeRigCoordinate Current, UTimeRigInstanceContext* Context, UTimeRigElementState* State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigInterval:OnFinishChanged", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Previous.Time, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Time, 0x4, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Context, UTimeRigInstanceContext*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(State, UTimeRigElementState*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
