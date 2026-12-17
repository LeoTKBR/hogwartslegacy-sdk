#ifndef UE4SS_SDK_BP_CM_NovaDiscover_HPP
#define UE4SS_SDK_BP_CM_NovaDiscover_HPP

class ABP_CM_NovaDiscover_C : public AAncientMagicNova
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0270 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0278 (size: 0x8)
    class UAncientMagicEffect_Nova* Parent;                                           // 0x0280 (size: 0x8)
    FBP_CM_NovaDiscover_COnCollide OnCollide;                                         // 0x0288 (size: 0x10)
    void OnCollide();

    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_CM_NovaDiscover(int32 EntryPoint);
    void OnCollide__DelegateSignature();
}; // Size: 0x298

#endif
