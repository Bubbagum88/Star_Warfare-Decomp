// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteCash (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteCash(UserState *__this,BytesBuffer *buffer,void *method)

{
  *_WriteSaveNum = (char)_WriteSaveNum;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
