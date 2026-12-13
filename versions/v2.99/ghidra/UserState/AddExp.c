// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2bdc8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExp(UserState *__this,int exp,void *method)

{
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  
  *unaff_r7 = exp;
  unaff_r7[1] = (int)method;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = (int)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
