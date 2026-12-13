// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetShowMovieTime (UserState_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x2bdb98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowMovieTime(UserState *__this,int time,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  unaff_r7[1] = time;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r6;
  unaff_r7[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
