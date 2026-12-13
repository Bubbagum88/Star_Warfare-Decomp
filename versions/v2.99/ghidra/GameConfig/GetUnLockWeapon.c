// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WeaponConfig_o* GameConfig__GetUnLockWeapon (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x1535f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetUnLockWeapon(GameConfig *__this,int wave,void *method)

{
  int unaff_r6;
  int unaff_pc;
  
  *(int *)(unaff_r6 + 0xc) = unaff_pc * -8 + -0x1a6fddf4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
