// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderIAP_UIIAPIcon__HandleInput (UISliderIAP_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4fd7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP.UIIAPIcon::HandleInput
               (UISliderIAP_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  (__this->m_expBarImgBGOffset).x = (float)touch.fingerId;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
