// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x503478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_cctor(void *__this,void *method)

{
  undefined2 *in_r3;
  int unaff_r5;
  uint unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr5;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51347e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined2 **)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_movefromRt(0,9,in_cr5);
    coprocessor_movefromRt2(0,9,in_cr5);
    *in_r3 = (short)method;
    method = (void *)(unaff_r10 & unaff_r5 << 6);
    in_r3 = (undefined2 *)0x20;
  } while( true );
}
