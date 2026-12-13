// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderIAP__GetScrollerState (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::GetScrollerState(UISliderIAP *__this,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int in_stack_000002f0;
  undefined1 auStack_248 [568];
  undefined1 auStack_10 [8];
  
  if (in_ZR == '\0') {
    puVar1 = (undefined4 *)((int)method + (int)__this);
    coprocessor_load(0,in_cr0,unaff_r9);
    *(undefined4 **)((int)puVar1 * 2) = puVar1;
    puRam00000004 = (undefined4 *)*puVar1;
    iVar2 = puVar1[2];
    coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr1);
    puRame5845068 = (undefined4 *)(in_stack_000002f0 << 2);
    *(undefined4 *)puVar1[5] = puVar1[3];
    iRame5845064 = *(int *)(iVar2 + 0x60);
    iRame5845060 = iRame5845064 + -0x488000;
    uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
    coprocessor_store(0,in_cr13,auStack_248);
    iVar2 = (int)puRame5845068 >> 3;
    *puRam00000004 = *puRame5845068;
    *(char *)puRam00000004 = (char)iVar2;
    uRam00000000 = 0;
    *(int *)((int)puRam00000004 * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr13,auStack_10);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
