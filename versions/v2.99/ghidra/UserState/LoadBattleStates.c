// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2be39c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::LoadBattleStates(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *in_r3 = br;
  in_r3[1] = in_r3;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
