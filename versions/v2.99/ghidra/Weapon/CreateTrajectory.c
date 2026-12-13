// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d40e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateTrajectory(Weapon *__this,void *method)

{
  byte bVar1;
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  int iVar2;
  
  iVar2 = (int)__this >> 0x1f;
  bVar1 = *(byte *)(iVar2 + 2);
  *(byte *)(iVar2 * 4 + 0x1e) = bVar1;
  *(char *)(in_r2 + 0x1c) = (char)(iVar2 << 2);
  *(char *)(bVar1 + 0x1a) = (char)(iVar2 << 2);
  *(char *)(iVar2 + 0x17) = (char)(iVar2 << 2);
  *(char *)(iVar2 * 4 + 0x15) = (char)(iVar2 * 4);
  *(byte *)(in_r2 + 0x13) = bVar1;
  bVar1 = *(byte *)((int)method + 0x18);
  *(undefined4 *)(uint)bVar1 = in_r3;
  ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
