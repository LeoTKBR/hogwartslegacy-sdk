// Offline compiler layout probe. Does not attach to or load the game.
#include <cstdint>
#include <cstddef>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>

#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

using Movement = WSDK::UCharacterMovementComponent;
#ifndef TKSDK_LAYOUT_DIAGNOSTIC
// Values independently present in the 2206568 generated native/CXX headers.
static_assert(sizeof(WSDK::UActorComponent)==0xD0, "ActorComponent layout mismatch");
static_assert(offsetof(WSDK::UActorComponent,padding_1)==0x28, "ActorComponent base offset mismatch");
static_assert(sizeof(WSDK::UMovementComponent)==0x110, "MovementComponent layout mismatch");
static_assert(sizeof(WSDK::UNavMovementComponent)==0x150, "NavMovementComponent layout mismatch");
static_assert(sizeof(WSDK::UPawnMovementComponent)==0x158, "PawnMovementComponent layout mismatch");
static_assert(sizeof(Movement) == 0xB30);
static_assert(alignof(Movement) == 0x10);
static_assert(offsetof(Movement, MaxWalkSpeed) == 0x1AC);
static_assert(offsetof(Movement, MaxWalkSpeedCrouched) == 0x1B0);
static_assert(offsetof(Movement, GravityScale) == 0x170);
static_assert(offsetof(Movement, JumpZVelocity) == 0x178);
static_assert(offsetof(Movement, MaxStepHeight) == 0x174);

static_assert(sizeof(WSDK::FVector) == 0xC);
static_assert(alignof(WSDK::FVector) == 0x4);
static_assert(sizeof(WSDK::FRotator) == 0xC);
static_assert(alignof(WSDK::FRotator) == 0x4);
static_assert(sizeof(WSDK::FQuat) == 0x10);
static_assert(alignof(WSDK::FQuat) == 0x10);
static_assert(sizeof(WSDK::FTransform) == 0x30);
static_assert(alignof(WSDK::FTransform) == 0x10);
static_assert(offsetof(WSDK::FTransform, Rotation) == 0x0);
static_assert(offsetof(WSDK::FTransform, Translation) == 0x10);
static_assert(offsetof(WSDK::FTransform, Scale3D) == 0x20);

#endif // strict assertions are retained for the production validation target

static constexpr std::uint64_t observed_field(std::uint32_t field) noexcept {
    switch (field) {
        case 0: return sizeof(Movement);
        case 1: return alignof(Movement);
        case 2: return offsetof(Movement, MaxWalkSpeed);
        case 3: return offsetof(Movement, MaxWalkSpeedCrouched);
        case 4: return offsetof(Movement, GravityScale);
        case 5: return offsetof(Movement, JumpZVelocity);
        case 6: return offsetof(Movement, MaxStepHeight);
        case 7: return sizeof(WSDK::FVector);
        case 8: return alignof(WSDK::FVector);
        case 9: return sizeof(WSDK::FRotator);
        case 10: return alignof(WSDK::FRotator);
        case 11: return sizeof(WSDK::FQuat);
        case 12: return alignof(WSDK::FQuat);
        case 13: return sizeof(WSDK::FTransform);
        case 14: return alignof(WSDK::FTransform);
        case 15: return offsetof(WSDK::FTransform, Rotation);
        case 16: return offsetof(WSDK::FTransform, Translation);
        case 17: return offsetof(WSDK::FTransform, Scale3D);
        default: return UINT64_MAX;
    }
}


extern "C" std::uint64_t tk_sdk_probe(std::uint32_t field) noexcept { return observed_field(field); }

#ifdef TKSDK_LAYOUT_DIAGNOSTIC
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
// Additional observations only. No object is constructed or dereferenced.
static constexpr std::uint64_t observed_base(std::uint32_t field) noexcept {
    switch (field) {
        case 0: return sizeof(RC::Unreal::UObject);
        case 1: return alignof(RC::Unreal::UObject);
        case 2: return sizeof(WSDK::UObject);
        case 3: return alignof(WSDK::UObject);
        case 4: return sizeof(WSDK::UActorComponent);
        case 5: return alignof(WSDK::UActorComponent);
        case 6: return sizeof(WSDK::UMovementComponent);
        case 7: return alignof(WSDK::UMovementComponent);
        case 8: return sizeof(WSDK::UNavMovementComponent);
        case 9: return alignof(WSDK::UNavMovementComponent);
        case 10: return sizeof(WSDK::UPawnMovementComponent);
        case 11: return alignof(WSDK::UPawnMovementComponent);
        case 12: return offsetof(WSDK::UActorComponent, padding_1);
        default: return UINT64_MAX;
    }
}

// The diagnostic is read directly from the COFF object; never linked or loaded.
// Fixed-size fields and compile-time initialization prevent runtime dependencies.
struct TkLayoutRecord {
    char begin[32];
    std::uint64_t schema;
    std::uint64_t count;
    std::uint64_t values[31];
    char end[32];
};
static_assert(offsetof(TkLayoutRecord, values)==48);
static_assert(offsetof(TkLayoutRecord, end)==296);
static_assert(sizeof(TkLayoutRecord)==328);
static constexpr TkLayoutRecord make_layout_record() {
    TkLayoutRecord r{"TKSDK_LAYOUT_2206568_BEGIN",1,31,{},"TKSDK_LAYOUT_2206568_END"};
    for (std::uint32_t i=0;i<18;++i) r.values[i]=observed_field(i);
    for (std::uint32_t i=0;i<13;++i) r.values[i+18]=observed_base(i);
    return r;
}
#pragma section(".tkdiag", read)
extern "C" {
    __declspec(allocate(".tkdiag")) extern const TkLayoutRecord tk_sdk_layout_record = make_layout_record();
}
#endif
