// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ResetGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c4ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetGiftBomb(SatanMachine *__this,void *method)

{
  int in_r2;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  
  iVar2 = in_r2 * 4;
  uVar1 = *(undefined4 *)(iVar2 + 0x10);
  *unaff_r7 = *(undefined4 *)(iVar2 + 8);
  unaff_r7[1] = uVar1;
  unaff_r7[2] = iVar2;
  unaff_r7[3] = unaff_lr;
  return;
}
