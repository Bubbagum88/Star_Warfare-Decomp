// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__Attack (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3dee44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Attack(AdvancedShotGun *__this,float deltaTime,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  undefined4 *unaff_r9;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  float in_s2;
  float unaff_s28;
  
  iVar1 = unaff_pc + (int)unaff_r9 * 0x10;
  coprocessor_loadlong(10,in_cr11,unaff_r5 + -0x3fc);
  iVar2 = iVar1 >> 0x20;
  iVar1 = *(int *)(iVar1 + 0x44);
  iVar3 = unaff_pc + iVar2 * 4 >> 0x20;
  *(float *)(iVar3 + 0x3c) = in_s2 + unaff_s28;
  coprocessor_store(0,in_cr1,iVar3);
  coprocessor_load(0,in_cr0,*(ushort *)(iVar2 + 0x32) + 0x30);
  *(undefined4 *)(iVar1 + 0x50) = *unaff_r9;
  return;
}
