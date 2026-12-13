// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps_UIPropsIcon___ctor (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::_ctor(UIProps_UIPropsIcon *__this,void *method)

{
  undefined4 *unaff_r7;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  int in_stack_00000004;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  int in_stack_00000018;
  undefined1 uStack00000024;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  puVar1 = &uStack00000024;
  *(short *)(in_stack_00000004 + 0x14) = (short)(in_stack_00000018 << 2);
  if (in_stack_00000018 << 4 != 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = in_stack_00000018 << 4;
    unaff_r7[2] = unaff_r7;
    puVar1 = &uStack00000010;
  }
  *(undefined4 *)(puVar1 + -4) = 0x43295e;
  *(undefined1 **)(puVar1 + -8) = puVar1;
  *(undefined4 *)(puVar1 + -0xc) = in_stack_0000000c;
  *(undefined4 *)(puVar1 + -0x10) = 0;
  *(undefined4 *)(puVar1 + -0x14) = 0x432e86;
  *(undefined1 **)(puVar1 + -0x18) = puVar1 + -0x10;
  *(undefined4 *)(puVar1 + -0x1c) = in_stack_0000000c;
  *(undefined4 *)(puVar1 + -0x20) = 0;
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
