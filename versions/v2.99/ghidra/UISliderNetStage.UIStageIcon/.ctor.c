// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage_UIStageIcon___ctor (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x5035d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::_ctor(UISliderNetStage_UIStageIcon *__this,void *method)

{
  ushort *in_r3;
  ushort unaff_r4;
  short unaff_r5;
  ushort unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr5;
  
  do {
    *in_r3 = unaff_r4;
    unaff_r4 = unaff_r10 & unaff_r5 << 6;
    in_r3 = (ushort *)0x20;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51347e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x20;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_movefromRt(0,9,in_cr5);
    coprocessor_movefromRt2(0,9,in_cr5);
  } while( true );
}
