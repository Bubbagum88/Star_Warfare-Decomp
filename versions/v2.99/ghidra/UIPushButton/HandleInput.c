// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42231c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::HandleInput(UIPushButton *__this,UITouchInner touch,void *method)

{
  undefined4 unaff_r4;
  int iVar1;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x432322;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    *(undefined4 *)in_r12 = in_r12;
    iVar1 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    unaff_r4 = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0xc) = 0x432ca2;
    *(undefined1 **)((int)register0x00000054 + -0x10) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(touch.fingerId + 0x10),in_cr9,in_cr2);
    touch.fingerId = unaff_r11 + (iVar1 >> 0x20);
  } while( true );
}
