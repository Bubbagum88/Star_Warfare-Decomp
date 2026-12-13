// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__HandleEvent (UISliderIAP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4fd404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::HandleEvent
               (UISliderIAP *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_238 [552];
  
  uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
  coprocessor_store(0,in_cr13,auStack_238);
  pURame5845060 = __this;
  uRame5845064 = unaff_r4;
  puRame5845068 = unaff_r6;
  control->klass = (void *)*unaff_r6;
  *(char *)&control->klass = (char)((int)unaff_r6 >> 3);
  uRam00000000 = 0;
  pURam00000004 = control;
  *(int *)((int)control * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
