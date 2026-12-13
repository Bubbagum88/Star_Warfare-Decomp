// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelFrequency(Weapon *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  float in_s0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)__this >> 0x20) >> 8);
  return in_s0;
}
