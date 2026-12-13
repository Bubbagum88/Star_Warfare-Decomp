// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot___ctor (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x4229fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_ctor(UIRoot *__this,void *method)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  iVar1 = (int)__this >> 0x20;
  do {
    *(undefined4 *)((int)register0x00000054 + 8) = 0x432ca2;
    *(undefined4 **)((int)register0x00000054 + 4) = (undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 *)register0x00000054 = in_r12;
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -8) = 0x432322;
    *(undefined4 **)((int)register0x00000054 + -0xc) = (undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}
