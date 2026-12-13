// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3db648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Attack(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  uint uVar1;
  int *in_r2;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  int unaff_pc;
  
  uVar1 = (uint)__this >> 0xd;
  do {
    *(uint *)(unaff_r5 * 2) = uVar1 ^ unaff_r5;
    *in_r2 = unaff_pc + unaff_r6;
    unaff_r5 = 0xeb14c3d4;
    uVar1 = unaff_pc + in_r12 + 7;
    in_r2 = (int *)((unaff_pc + unaff_r6 >> 0x20) + -7);
  } while( true );
}
