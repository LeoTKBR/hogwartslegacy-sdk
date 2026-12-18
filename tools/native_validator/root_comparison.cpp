// Scalar compiler observations only; object file is never linked or executed.
#include <cstdint>
#include <cstddef>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/AIModule/BTNode.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbility.hpp>
#include <UE4SS_SDK/Script/UMG/Visual.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetterBlend.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementComponent.hpp>

struct RootRecord {
    char begin[32];
    std::uint64_t schema, count, values[31];
    char end[32];
};
static_assert(sizeof(RootRecord)==328 && offsetof(RootRecord,values)==48);
#define TYPE(T) sizeof(T), alignof(T)
#define FIELD(T,F) offsetof(T,F)
#pragma section(".tkdiag", read)
extern "C" {
__declspec(allocate(".tkdiag")) extern const RootRecord tk_sdk_root_record = {
#ifdef TKSDK_TRIAL_OVERLAY
    "TKSDK_ROOTS_2206568_CANDIDATE",
#else
    "TKSDK_ROOTS_2206568_ORIGINAL",
#endif
    1, 31, {
    TYPE(RC::Unreal::UObject), TYPE(WSDK::UObject),
    TYPE(WSDK::AActor), FIELD(WSDK::AActor,PrimaryActorTick),
    TYPE(WSDK::UActorComponent), FIELD(WSDK::UActorComponent,padding_1),
    TYPE(WSDK::UDataAsset), FIELD(WSDK::UDataAsset,NativeClass),
    TYPE(WSDK::UAnimInstance), FIELD(WSDK::UAnimInstance,CurrentSkeleton),
    TYPE(WSDK::UBTNode), FIELD(WSDK::UBTNode,NodeName),
    TYPE(WSDK::UAblAbility), FIELD(WSDK::UAblAbility,m_Length),
    TYPE(WSDK::UVisual),
    TYPE(WSDK::UBlueprintFunctionLibrary),
    TYPE(WSDK::UCameraStackSecondaryTargetGetterBlend),
    FIELD(WSDK::UCameraStackSecondaryTargetGetterBlend,BlendDuration),
    TYPE(WSDK::UMercuna3DMovementComponent)
    }, "TKSDK_ROOTS_2206568_END"
};
}
#undef TYPE
#undef FIELD
