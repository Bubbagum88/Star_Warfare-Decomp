// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// CalculatePositionState_o* UIDragList__get_CalculatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b139c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CalculatePositionState * UIDragList::get_CalculatePositionState(UIDragList *__this,void *method)

{
  int iVar1;
  undefined1 *puVar2;
  int *in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int in_r12;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 *puVar3;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  coprocessor_function(0,2,3,in_cr6,in_cr11,in_cr4);
  coprocessor_loadlong(0xb,in_cr14,unaff_r7 + 0x48);
  *unaff_r5 = in_r3;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
  iVar1 = (int)*(short *)(in_r12 + 0x97);
  *unaff_r5 = in_r2;
  unaff_r5[1] = unaff_r6;
  unaff_r5[2] = (int)in_r2 << 2;
  puVar3 = unaff_r5 + 3;
  if (unaff_r6 == 0) {
    *in_r2 = iVar1;
    iRam00000008 = (int)in_r2 << 2;
    *(int *)(iVar1 + 0x97) = iVar1;
    coprocessor_moveto(0xb,0,0,unaff_lr,in_cr3,in_cr11);
    piRam00000000 = in_r2;
    puRam00000004 = puVar3;
    func_0x00492d60(0xe584100c,((uint)puVar3 & 2) << 2,in_r2,0xe59f01a0,0xe59f01a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)((int)method + iVar1) = puVar3;
  puVar2 = (undefined1 *)(unaff_r11 + iVar1 * 2);
  *puVar2 = (char)puVar2;
  coprocessor_moveto2(0xb,1,unaff_lr,&uStack00000000,in_cr11);
  coprocessor_loadlong(0xb,in_cr14,unaff_pc + -0x6c);
  *(int *)method = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
