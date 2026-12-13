// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISliderIAP_UIIAPIcon__get_Rect (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderIAP.UIIAPIcon::get_Rect(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  int in_r2;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined1 auStack_40 [24];
  
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_40);
  UVar1._8_8_ = in_d1;
  UVar1._0_8_ = in_d0;
  return UVar1;
}
