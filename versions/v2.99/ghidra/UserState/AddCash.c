// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x2bdd08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddCash(UserState *__this,int _cash,void *method)

{
  undefined4 unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(_cash + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
