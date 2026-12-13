// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Weapon__get_FireSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002de3b2) */
/* WARNING: Removing unreachable block (ram,0x002e009c) */
/* WARNING: Removing unreachable block (ram,0x002e1800) */
/* WARNING: Removing unreachable block (ram,0x002e1804) */
/* WARNING: Removing unreachable block (ram,0x002e1848) */
/* WARNING: Removing unreachable block (ram,0x002e184c) */
/* WARNING: Removing unreachable block (ram,0x002e1864) */
/* WARNING: Removing unreachable block (ram,0x002e1868) */
/* WARNING: Removing unreachable block (ram,0x002e188c) */
/* WARNING: Removing unreachable block (ram,0x002e0e18) */
/* WARNING: Removing unreachable block (ram,0x002e017e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_FireSoundName(Weapon *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r6;
  
  iVar1 = unaff_r6 * 8;
  *(int *)(in_r3 + (int)method) = in_r2 << 1;
  if (method == (void *)0x0) {
    *(int *)(unaff_r6 * 0x10) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar1 + (int)method) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
