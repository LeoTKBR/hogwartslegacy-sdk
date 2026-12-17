#ifndef UE4SS_SDK_BP_SocialBase_HPP
#define UE4SS_SDK_BP_SocialBase_HPP

class ABP_SocialBase_C : public ABP_Enemy_Character_C
{
    class UFacialComponent* Facial;                                                   // 0x26B0 (size: 0x8)
    class UAnimationComponent* Animation;                                             // 0x26B8 (size: 0x8)
    class UCustomizableCharacterComponent* CustomizableCharacter;                     // 0x26C0 (size: 0x8)
    class UWidget_DebugHUD_C* DebugWidget;                                            // 0x26C8 (size: 0x8)
    class UObject* InGameMenuReference;                                               // 0x26D0 (size: 0x8)

}; // Size: 0x26D8

#endif
