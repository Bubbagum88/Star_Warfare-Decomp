// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__UpdateTable (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x358fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::UpdateTable(DragDropItem *__this,void *method)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *in_r2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  undefined4 in_cr14;
  
  *(DragDropItem **)((int)__this * 2) = __this;
  if (in_ZR == '\0') {
    uVar3 = *unaff_r5;
    iVar4 = unaff_r5[3];
    *(char *)((int)unaff_r7 + unaff_r6) = (char)(unaff_r6 * 4);
    bVar1 = *(byte *)(unaff_r6 * 4 + 0xb);
    uVar2 = (undefined2)(iVar4 * 0x40);
    *(undefined2 *)(iVar4 * 0x40 + 2) = uVar2;
    *(undefined2 *)unaff_r7 = uVar2;
    bVar1 = *(byte *)(bVar1 + 0x1f);
    *unaff_r7 = uVar3;
    unaff_r7[1] = (uint)bVar1;
    unaff_r7[2] = iVar4 * 0x1000;
    unaff_r7[3] = unaff_r7;
    *(short *)(iVar4 * 0x2000) = (short)(iVar4 << 0xe);
    *(char *)(unaff_r6 + -0x14df81fd) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xb,in_cr14,in_r2);
  *in_r2 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
