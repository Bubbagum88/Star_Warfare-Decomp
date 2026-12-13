// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__IsMaxLevelCD (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d269c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelCD(Weapon *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)((uint)*(ushort *)(unaff_r5 + 0x28) * 0x100001) >> 0x20) >>
                             8);
  return (bool)(((char)(*(ushort *)(unaff_r5 + 0x28) / 0x10) >> 7) + '\x1c');
}
