// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fb240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Create(UISliderIAP *__this,UnitUI *ui,void *method)

{
  int iVar1;
  uint unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int in_stack_000002e0;
  undefined1 auStack_258 [568];
  undefined1 auStack_20 [16];
  
  if (in_ZR == '\0') {
    puRam00000004 = (undefined4 *)((int)&ui[-0x148aab5].sDibInfo + 2);
    coprocessor_load(0,in_cr0,unaff_r9);
    *(undefined4 **)((int)puRam00000004 * 2) = puRam00000004;
    puRam00000004 = (undefined4 *)*puRam00000004;
    iVar1 = *(int *)((int)&ui[-0x148aab4].monitor + 2);
    coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr1);
    puRame5845068 = (undefined4 *)(in_stack_000002e0 << 2);
    **(undefined4 **)((int)&ui[-0x148aab4].vModule + 2) =
         *(undefined4 *)((int)&ui[-0x148aab4].vAnim + 2);
    iRame5845064 = *(int *)(iVar1 + 0x60);
    iRame5845060 = iRame5845064 + -0x488000;
    uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
    coprocessor_store(0,in_cr13,auStack_258);
    iVar1 = (int)puRame5845068 >> 3;
    *puRam00000004 = *puRame5845068;
    *(char *)puRam00000004 = (char)iVar1;
    uRam00000000 = 0;
    *(int *)((int)puRam00000004 * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr13,auStack_20);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
