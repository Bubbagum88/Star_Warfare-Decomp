// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__GetDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageInit(Weapon *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  float in_s0;
  undefined1 uStack00000000;
  
  coprocessor_store(0,in_cr4,&uStack00000000);
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r5 + (int)__this * 4;
  coprocessor_store(0,in_cr0,0);
  return in_s0;
}
