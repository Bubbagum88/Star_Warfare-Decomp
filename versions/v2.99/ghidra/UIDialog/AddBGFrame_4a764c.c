// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a764c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  undefined1 unaff_r4;
  int iVar2;
  uint uVar3;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined1 uStack00000194;
  int in_stack_0000019c;
  int in_stack_000001a0;
  int in_stack_000001a4;
  undefined4 in_stack_000001b4;
  undefined1 uStack000001b8;
  undefined4 in_stack_000001ec;
  undefined4 in_stack_0000035c;
  undefined1 auStack_28 [24];
  
  *unaff_r7 = unaff_r4;
  iVar1 = *(int *)(uint)module;
  iVar2 = ((int *)(uint)module)[1];
  *(short *)&ui->klass = (short)((int)ui >> 0x1f) + 8;
  *(UnitUI **)(in_r12 * 0x2002) = ui;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    frame = frame + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(iVar1 + iVar2 + frame));
  if (((uint)unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_28);
  uRam0000007b = (undefined1)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x36) = (short)in_stack_000001a0;
  *(short *)(in_stack_0000019c + 0x32) = (short)in_stack_000001a0;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_0000019c << 4);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar3 < 0 != ((uVar3 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar3 = (uint)*(ushort *)(in_stack_000001a4 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001b8);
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
  if (iVar1 << 2 < 0) {
    uVar3 = 0;
  }
  else if (in_stack_0000019c != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001ec);
    coprocessor_load(0xc,in_cr8,&uStack00000194);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000035c;
    uRam0000000c = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b4,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
