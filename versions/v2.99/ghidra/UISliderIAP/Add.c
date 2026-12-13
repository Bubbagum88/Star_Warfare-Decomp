// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Add (UISliderIAP_o* __this, UISliderIAP_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x4fb378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Add(UISliderIAP *__this,UISliderIAP_UIIAPIcon *icon,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,0,0,in_cr12,in_cr5);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_movefromRt(2,0,1,in_cr1,in_cr6);
  *(char *)(in_r3 + 1) = (char)unaff_r4;
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
