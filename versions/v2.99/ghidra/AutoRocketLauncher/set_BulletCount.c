// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3ff094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::set_BulletCount(AutoRocketLauncher *__this,int value,void *method)

{
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 auStack_10 [8];
  
  *(short *)&__this->klass = (short)__this;
  uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x40fd22;
  UIControlVisible::GetSpritesRect
            ((UIControlVisible *)__this,(uint)__this & (int)__this << 2,(void *)0x0);
  return;
}
