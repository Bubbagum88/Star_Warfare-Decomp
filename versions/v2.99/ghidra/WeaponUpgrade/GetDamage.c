// WeaponUpgrade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t WeaponUpgrade__GetDamage (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2d251c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetDamage(WeaponUpgrade *__this,int level,void *method)

{
  *(char *)(level + 0xc) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
