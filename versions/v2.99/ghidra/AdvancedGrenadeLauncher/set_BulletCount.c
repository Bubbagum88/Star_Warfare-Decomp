// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3d4628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::set_BulletCount
               (AdvancedGrenadeLauncher *__this,int value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(int *)((int)__this * 2) = value;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,6,in_cr0,in_cr13);
  return;
}
