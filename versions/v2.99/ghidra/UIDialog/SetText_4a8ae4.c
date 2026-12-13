// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a8ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,void *method)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  uint unaff_r7;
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
  undefined1 uStack00000198;
  int in_stack_000001a0;
  int in_stack_000001a4;
  int in_stack_000001a8;
  undefined4 in_stack_000001b8;
  undefined1 uStack000001bc;
  undefined4 in_stack_000001f0;
  undefined4 in_stack_00000360;
  undefined1 auStack_24 [4];
  
  *(undefined1 *)&font->klass = 0;
  iRam00000000 = (uint)iRam00000000._2_2_ << 0x10;
  *(undefined2 *)&font->klass = 0;
  *(System_String **)(in_r12 * 0x2002) = font;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    text = (System_String *)((int)&text[-5].monitor + 1);
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iRam00000000 = CONCAT31(iRam00000000._1_3_,
                          (char)*(undefined2 *)(unaff_r4 + -0x14e3e60f + (int)text));
  if ((unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_24);
  uRam0000007b = (undefined1)in_stack_000001a8;
  *(short *)(in_stack_000001a4 + 0x36) = (short)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x32) = (short)in_stack_000001a4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_000001a0 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(in_stack_000001a8 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001bc);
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
    uVar2 = 0;
  }
  else if (in_stack_000001a0 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001f0);
    coprocessor_load(0xc,in_cr8,&uStack00000198);
    iRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000360;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b8,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
