// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIDragList__get_ListHeight (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDragList::get_ListHeight(UIDragList *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *extraout_r1;
  int in_r2;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack00000040;
  
  coprocessor_load(1,in_cr2,in_r2 + 8);
  *(UIDragList **)((int)__this * 2) = __this;
  func_0x002d9448(0);
  func_0x00405f94(0);
  puVar4 = &uStack00000040;
  func_0x003ebffc();
  puVar2 = (undefined1 *)(unaff_r6 >> 2);
  uVar3 = extraout_r3;
  do {
    uVar5 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *puVar2 = (char)puVar2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = puVar2;
    puVar1[1] = (uVar3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r5;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)puVar2 << 2;
    *(undefined4 *)(puVar4 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = extraout_r12;
    *(undefined1 **)(puVar4 + -0x10) = puVar2;
    *(undefined4 *)(puVar4 + -0x14) = 0xe58d4000;
    puVar4 = puVar4 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar5,in_cr10,in_cr11);
    uVar3 = (uint)extraout_r1 & (int)extraout_r1 << 1;
    *extraout_r1 = (char)extraout_r1;
    coprocessor_moveto(0,0,2,extraout_r1,in_cr9,in_cr0);
    unaff_r5 = (int)extraout_r1 >> 0x1f;
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
  } while( true );
}
