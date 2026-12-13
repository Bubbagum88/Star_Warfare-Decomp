// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__GunOff (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d49e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOff(Weapon *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(int *)method = (int)__this >> 0x20;
  *(undefined4 *)((int)method + 4) = in_r2;
  *(undefined4 *)((int)method + 8) = in_r3;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
  *(undefined4 *)((int)method + 0x14) = unaff_r10;
  *(undefined4 *)((int)method + 0x18) = unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
