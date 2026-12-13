// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderProps__GetScrollerState (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505890

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::GetScrollerState(UISliderProps *__this,void *method)

{
  byte bVar1;
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  *(undefined4 *)((int)&__this->klass + unaff_r7) = 0xe3500000;
  *(short *)&__this->klass = (short)__this;
  *(undefined4 *)(in_r2 + 0xc) = 0xe3500000;
  bVar1 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + in_r2 * 4) = (uint)*(byte *)(in_r2 * 4 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar1 >> 1)) >> 1)) * 2) = unaff_r9 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
