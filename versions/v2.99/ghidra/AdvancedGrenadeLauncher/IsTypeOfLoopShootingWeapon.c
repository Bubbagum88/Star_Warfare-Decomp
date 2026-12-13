// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AdvancedGrenadeLauncher__IsTypeOfLoopShootingWeapon (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdvancedGrenadeLauncher::IsTypeOfLoopShootingWeapon
               (AdvancedGrenadeLauncher *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(void **)((int)__this * 2) = method;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,6,in_cr0,in_cr13);
  return SUB41(unaff_r7 >> 1,0);
}
