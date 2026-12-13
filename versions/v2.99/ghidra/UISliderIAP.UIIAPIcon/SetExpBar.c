// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetExpBar (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fdc1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetExpBar(UISliderIAP_UIIAPIcon *__this,UnitUI *ui,void *method)

{
  int unaff_r4;
  int unaff_r10;
  undefined4 in_cr5;
  
  coprocessor_store(0,in_cr5,unaff_r4 + 0x180);
  *(UISliderIAP_UIIAPIcon **)((int)__this * 2) = __this;
  *(int *)((int)ui * 2) = (int)&__this->klass + unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
