// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1d35b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Attack(ShotGun *__this,float deltaTime,void *method)

{
  int unaff_r4;
  int iVar1;
  int in_r12;
  
  iVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 5) + 0x24) * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
