// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AutoRocketLauncher__GetWeaponType (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::GetWeaponType(AutoRocketLauncher *__this,void *method)

{
  int extraout_r0;
  int unaff_r4;
  uint unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr5);
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),
                      (void *)(unaff_r4 >> 1));
  return extraout_r0;
}
