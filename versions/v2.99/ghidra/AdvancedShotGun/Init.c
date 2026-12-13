// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__Init (AdvancedShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3de9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Init(AdvancedShotGun *__this,Player *player,void *method)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  undefined4 *unaff_r9;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  float in_s2;
  float unaff_s28;
  
  iVar1 = iRameb0e4348;
  uRameb0e4304 = 0x4304;
  coprocessor_loadlong(10,in_cr11,unaff_r5 + -0x3fc);
  iVar2 = unaff_pc + -4 >> 0x20;
  *(float *)(iVar2 + 0x3c) = in_s2 + unaff_s28;
  coprocessor_store(0,in_cr1,iVar2);
  coprocessor_load(0,in_cr0,uRam00000031 + 0x30);
  *(undefined4 *)(iVar1 + 0x50) = *unaff_r9;
  return;
}
