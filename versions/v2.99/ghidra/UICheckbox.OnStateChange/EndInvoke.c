// UICheckbox.OnStateChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox_OnStateChange__EndInvoke (UICheckbox_OnStateChange_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x497a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::EndInvoke(UICheckbox_OnStateChange *__this,void *result,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int iStack0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  if (in_r12 + ((int)&uStack00000000 >> 4) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r5 + 0x40) = unaff_r7;
  puStack00000010 = &uStack00000018;
  uStack00000014 = 0x4a5bfa;
  iVar2 = (in_r12 + ((unaff_r6 & 0x3fffffff) >> 0xf)) * 0x40;
  iStack0000000c = iVar2;
  func_0x00372100(in_r12 * 2,iVar2 >> 0x20);
  uVar1 = *(undefined2 *)(extraout_r3 + iVar2);
  *(short *)(iVar2 + 4) = (short)iVar2;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
