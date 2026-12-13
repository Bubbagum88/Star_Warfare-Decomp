// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__DamageBoothByArmor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d3454

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::DamageBoothByArmor(ShotGun *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  *(undefined4 *)(unaff_r5 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(unaff_r5 + 0x68) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0x1e) = (char)(unaff_r5 >> 0x1f);
  if ((unaff_r5 >> 0x20 & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r6 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
