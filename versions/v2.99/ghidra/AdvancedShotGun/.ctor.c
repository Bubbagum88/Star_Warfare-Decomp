// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun___ctor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::_ctor(AdvancedShotGun *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint unaff_r7;
  int unaff_lr;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
  iVar1 = unaff_r4 * unaff_r4 >> 0x1f;
  do {
    *(int *)(&UNK_003f0418 + in_r3) = iVar1;
    *(int *)((int)method * 0x40 + in_r3) = (int)method * 0x40;
    *(int *)(in_r3 * 2) = iVar1;
    iVar1 = unaff_lr >> 0x20;
    method = (void *)((unaff_r7 >> 0x1f) << 2);
  } while( true );
}
