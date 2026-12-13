// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dade8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::CreateTrajectory(AdvancedMachineGun *__this,void *method)

{
  int iVar1;
  int extraout_r1;
  int extraout_r2;
  int extraout_r3;
  int *unaff_r4;
  ushort *unaff_r6;
  
  func_0x006b6ec4(0);
  *(undefined4 *)((int)unaff_r4 + extraout_r2) = 0xeb1befa5;
  *unaff_r4 = extraout_r2;
  iVar1 = ((int)__this >> 0x20) << 3;
  *(undefined1 *)((iVar1 >> 0x20) + 0xb) = 0;
  *(short *)(extraout_r3 * 0x10000000 + 0x36) = (short)(iVar1 >> 0x1f);
  uRam0000003a = *unaff_r6;
  uRam0000003c = (uint)uRam0000003a;
  uRameb1befe1 = uRam0000003c;
  *(short *)(extraout_r1 + 0x3a) = (short)uRam00000074;
  unaff_r6[0x1c] = (ushort)*(undefined4 *)(extraout_r2 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
