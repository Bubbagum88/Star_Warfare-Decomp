// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x169338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::set_BulletCount(GrenadeLauncher *__this,int value,void *method)

{
  undefined4 *in_r3;
  
  *(int *)((int)__this * 2) = value;
  *in_r3 = 0x2c;
  return;
}
