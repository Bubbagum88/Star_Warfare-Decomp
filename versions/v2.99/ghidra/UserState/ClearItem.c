// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x2bcaa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearItem(UserState *__this,byte bagIndex,void *method)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + 8) = 0xe5d01011;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
