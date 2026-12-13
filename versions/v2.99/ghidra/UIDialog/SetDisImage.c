// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a7594

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  int iVar7;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 uVar13;
  undefined4 unaff_s17;
  undefined1 auStack_28 [4];
  uint uStack_14;
  
  uStack_14 = (uint)module;
  puVar10 = &uStack_14;
  puVar11 = &uStack_14;
  if (in_ZR == '\0') {
    do {
      coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
      coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
      puVar11[8] = 0x4b8692;
      puVar11[7] = (uint)(puVar11 + 9);
      puVar11[6] = in_r12;
      puVar11[5] = *puVar11;
      puVar11[4] = uStack_14;
      puVar11[3] = (uint)(ui + 0x1198155);
      puVar11 = puVar11 + 3;
      coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    } while( true );
  }
  if (in_ZR == '\0') {
    *(short *)&ui->klass = (short)in_r12;
    uVar8 = uRame59be002;
    *(short *)&ui->klass = (short)in_r12;
    *unaff_r7 = (char)(in_r12 << 4);
    *(char *)(in_r12 * 2) = (char)uVar8;
    return;
  }
  if (in_ZR == '\0') {
    puVar10 = (uint *)auStack_28;
    *unaff_r7 = (char)unaff_r4;
    uVar5 = *(uint *)uStack_14;
    unaff_r4 = *(uint *)(uStack_14 + 4);
    *(short *)&ui->klass = (short)((int)ui >> 0x1f) + 8;
    uStack_14 = uVar5;
  }
  *(UnitUI **)(in_r12 * 0x2002) = ui;
  *(undefined4 *)((int)puVar10 + -4) = 0x4b9726;
  *(uint **)((int)puVar10 + -8) = puVar10;
  *(int *)((int)puVar10 + -0xc) = in_r12;
  *(uint *)((int)puVar10 + -0x10) = unaff_r4;
  *(undefined4 *)((int)puVar10 + -0x14) = 0xe1a05000;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    frame = frame + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(uStack_14 + unaff_r4 + frame));
  if (((uint)unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,(undefined1 *)((int)puVar10 + -0x14));
  iVar4 = *(int *)((int)puVar10 + 0x1b0);
  iVar7 = *(int *)((int)puVar10 + 0x1b8);
  uVar8 = *(undefined4 *)((int)puVar10 + 0x1c8);
  uRam0000007b = (undefined1)iVar7;
  uVar3 = (undefined2)*(int *)((int)puVar10 + 0x1b4);
  *(undefined2 *)(*(int *)((int)puVar10 + 0x1b4) + 0x36) = uVar3;
  *(undefined2 *)(iVar4 + 0x32) = uVar3;
  *(undefined4 *)((int)puVar10 + 0x1d0) = 0x4bbed6;
  *(undefined1 **)((int)puVar10 + 0x1cc) = (undefined1 *)((int)puVar10 + 0x1d4);
  *(undefined4 *)((int)puVar10 + 0x1c8) = uVar8;
  *(undefined4 *)((int)puVar10 + 0x1c4) = 0x1a050000;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar6 = *(int *)(iVar4 << 4);
  uVar5 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar5 < 0 != ((uVar5 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar6 + 0x98) = 0xeb1184ab;
  }
  uVar1 = *(ushort *)(iVar7 * 2);
  *(undefined4 *)((int)puVar10 + 0x1c0) = 0x4bc29e;
  *(undefined1 **)((int)puVar10 + 0x1bc) = (undefined1 *)((int)puVar10 + 0x1c4);
  *(undefined4 *)((int)puVar10 + 0x1b8) = uVar8;
  *(uint *)((int)puVar10 + 0x1b4) = (uint)uVar1;
  *(int *)((int)puVar10 + 0x1b0) = iVar6;
  *(int *)((int)puVar10 + 0x1ac) = iVar4;
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  uVar13 = *(undefined4 *)((int)puVar10 + 0x200);
  coprocessor_load(0,in_cr4,(undefined1 *)((int)puVar10 + 0x1cc));
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  uVar8 = *(undefined4 *)((int)puVar10 + 0x1b4);
  uVar9 = *(undefined4 *)((int)puVar10 + 0x1c4);
  uVar12 = *(undefined4 *)((int)puVar10 + 0x1c8);
  if (iVar6 << 2 < 0) {
    uVar8 = 0;
  }
  else if (*(int *)((int)puVar10 + 0x1ac) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = iVar6 * 0x40;
  *(undefined4 *)((int)puVar10 + 0x1c8) = 0x4bd4e6;
  *(undefined1 **)((int)puVar10 + 0x1c4) = (undefined1 *)((int)puVar10 + 0x1cc);
  *(undefined4 *)((int)puVar10 + 0x1c0) = uVar9;
  *(int *)((int)puVar10 + 0x1bc) = *(int *)((int)puVar10 + 0x1b0) * 2;
  *(undefined4 *)((int)puVar10 + 0x1b8) = 0x1a000000;
  *(int *)((iVar6 >> 1) * 2) = iVar6;
  if (iVar6 >> 1 == iVar6) {
    *(undefined4 *)((int)puVar10 + 0x1b4) = 0x4bd9b2;
    *(undefined1 **)((int)puVar10 + 0x1b0) = (undefined1 *)((int)puVar10 + 0x1b8);
    *(undefined4 *)((int)puVar10 + 0x1ac) = uVar9;
    *(int *)((int)puVar10 + 0x1a8) = iVar6;
    coprocessor_load(0xc,in_cr8,(undefined1 *)((int)puVar10 + 0x1a8));
    uRam00000008 = *(undefined4 *)((int)puVar10 + 0x370);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    sVar2 = *(short *)(*(int *)((int)puVar10 + 0x36c) * 4 + -0x1e5ffffc);
    *(undefined4 *)((int)puVar10 + 0x37c) = 0x4be64a;
    *(undefined1 **)((int)puVar10 + 0x378) = (undefined1 *)((int)puVar10 + 0x380);
    *(undefined4 *)((int)puVar10 + 0x374) = uVar9;
    *(int *)((int)puVar10 + 0x370) = (int)sVar2;
    *(undefined4 *)((int)puVar10 + 0x36c) = 0xa0000000;
    *(undefined4 *)((int)puVar10 + 0x368) = 0xe1a00004;
    uRam0000000c = uVar8;
    uRam00000010 = CONCAT44(unaff_s17,uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,uVar12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
