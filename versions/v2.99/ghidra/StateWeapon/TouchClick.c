// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__TouchClick (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1236f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchClick(StateWeapon *__this,int index,void *method)

{
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0x1c) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
