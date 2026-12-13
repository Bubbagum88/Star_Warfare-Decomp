// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WeaponUpgrade_o* UserState__GetWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bcaf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponUpgrade * UserState::GetWeaponUpgrade(UserState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 + 0x3c) = in_r2 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
