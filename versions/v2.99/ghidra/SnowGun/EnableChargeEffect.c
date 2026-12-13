// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__EnableChargeEffect (SnowGun_o* __this, bool enable, const MethodInfo* method);
// RVA 0x1dca9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::EnableChargeEffect(SnowGun *__this,bool enable,void *method)

{
  *(undefined4 *)((int)&__this[-0x118e13].laserStartScale.y + 3) = 0xeb274a83;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
