// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AutoBow__IsTypeOfLoopShootingWeapon (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoBow::IsTypeOfLoopShootingWeapon(AutoBow *__this,void *method)

{
  undefined1 extraout_r0;
  undefined1 *puVar1;
  UIControlVisible *__this_00;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  int iStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  int aiStack_10 [2];
  
  puVar1 = (undefined1 *)((int)&__this->klass + unaff_r11 + unaff_lr);
  *puVar1 = (char)puVar1;
  __this_00 = (UIControlVisible *)(int)*(short *)(in_r2 + unaff_r6);
  iStack000000a0 = unaff_r4 << 2;
  *(short *)&__this_00->klass = *(short *)(in_r2 + unaff_r6);
  uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,aiStack_10);
  uStack000000ac = 0x40fd22;
  aiStack_10[0] = iStack000000a0;
  UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
  return (bool)extraout_r0;
}
