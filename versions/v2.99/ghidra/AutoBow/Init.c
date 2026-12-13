// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__Init (AutoBow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3fd2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Init(AutoBow *__this,Player *player,void *method)

{
  UIControlVisible *__this_00;
  int unaff_r4;
  int unaff_lr;
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 uStack00000000;
  undefined1 *puStack000000b8;
  undefined4 uStack000000bc;
  undefined1 uStack000000c0;
  
  __this_00 = (UIControlVisible *)(unaff_lr + 0x3a010010 >> 0x20);
  *(short *)&__this_00->klass = (short)(unaff_lr + 0x3a010010 >> 0x1f);
  *(ulonglong *)(unaff_r4 + 8) = CONCAT44(unaff_s17,unaff_s16);
  puStack000000b8 = &uStack000000c0;
  coprocessor_load(8,in_cr8,&uStack00000000);
  uStack000000bc = 0x40fd22;
  UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
  return;
}
