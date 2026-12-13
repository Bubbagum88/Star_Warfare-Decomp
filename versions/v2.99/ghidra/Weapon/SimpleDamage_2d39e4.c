// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__SimpleDamage (Weapon_o* __this, int32_t gunLevel, const MethodInfo* method);
// RVA 0x2d39e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,int gunLevel,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  
  bVar1 = bRame1a01007;
  uVar2 = (uint)bRame1a01007;
  bRam86804032 = bRame1a01007;
  *(undefined1 *)((int)method + 0x1c) = 0x14;
  *(undefined1 *)(uVar2 + 0x1a) = 0x14;
  uRame1a0101c = 0x14;
  uRam86804029 = 0x14;
  *(byte *)((int)method + 0x13) = bVar1;
  bVar1 = *(byte *)(gunLevel + 0x18);
  *(undefined4 *)(uint)bVar1 = in_r3;
  ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
