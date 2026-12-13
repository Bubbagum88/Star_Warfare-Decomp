// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__StopFire (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x200c70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::StopFire(LaserCannon *__this,void *method)

{
  *(LaserCannon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
