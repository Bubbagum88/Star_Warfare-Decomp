// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t ShotGun__GetWeaponType (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::GetWeaponType(ShotGun *__this,void *method)

{
  int iVar1;
  int unaff_r6;
  int in_r12;
  
  iVar1 = (int)__this * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = (char)(iVar1 >> 0x1f);
  if ((iVar1 >> 0x20 & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined **)(unaff_r6 + 4) = &UNK_001e35a0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
