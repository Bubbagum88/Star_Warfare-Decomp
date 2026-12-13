// UIRotate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRotate__set_MinRotate (UIRotate_o* __this, float value, const MethodInfo* method);
// RVA 0x423894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_MinRotate(UIRotate *__this,float value,void *method)

{
  undefined4 in_r3;
  int iVar1;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  do {
    iVar1 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 8) = 0x432ca2;
    *(undefined4 **)((int)register0x00000054 + 4) = (undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 *)register0x00000054 = in_r12;
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)((int)method + 0x10),in_cr9,in_cr2);
    method = (void *)(unaff_r11 + (iVar1 >> 0x20));
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -8) = 0x432322;
    *(undefined4 **)((int)register0x00000054 + -0xc) = (undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(undefined4 *)in_r12 = in_r12;
  } while( true );
}
